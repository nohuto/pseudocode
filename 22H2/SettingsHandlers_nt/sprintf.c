/*
 * XREFs of sprintf @ 0x180226DA4
 * Callers:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x18004B000 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18020BC60 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vsprintf_0 @ 0x180226ACA (_o___stdio_common_vsprintf_0.c)
 */

int sprintf(char *const Buffer, const char *const Format, ...)
{
  unsigned __int64 *v4; // rax
  int result; // eax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
