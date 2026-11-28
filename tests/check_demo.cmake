# 运行日志统计程序，收集退出状态、标准输出和错误输出。
execute_process(
    COMMAND "${PROGRAM}" "${INPUT_FILE}"
    RESULT_VARIABLE result
    OUTPUT_VARIABLE output
    ERROR_VARIABLE error_output
)

# 正常样例应当成功退出。
if(NOT "${result}" STREQUAL "0")
    message(FATAL_ERROR
        "程序执行失败，退出状态：${result}\n${error_output}")
endif()

# 统一换行格式，去掉输出首尾的空白。
string(REPLACE "\r\n" "\n" output "${output}")
string(STRIP "${output}" output)

set(expected "INFO: 2\nWARN: 1\nERROR: 1")

# 检查实际结果是否符合预期。
if(NOT "${output}" STREQUAL "${expected}")
    message(FATAL_ERROR
        "统计结果错误\n期望：\n${expected}\n实际：\n${output}")
endif()

message(STATUS "统计结果正确")
