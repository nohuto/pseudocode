/*
 * XREFs of sprintf_s @ 0x1801149CC
 * Callers:
 *     sub_1800AB874 @ 0x1800AB874 (sub_1800AB874.c)
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     _o___stdio_common_vsprintf_s @ 0x1801153DE (_o___stdio_common_vsprintf_s.c)
 */

int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  _QWORD *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = sub_180113CAC();
  result = o___stdio_common_vsprintf_s(*v6, Buffer, BufferCount, Format, 0LL, (__int64 *)va);
  if ( result < 0 )
    return -1;
  return result;
}
