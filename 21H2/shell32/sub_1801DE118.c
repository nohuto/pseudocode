/*
 * XREFs of sub_1801DE118 @ 0x1801DE118
 * Callers:
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801DEEE8 @ 0x1801DEEE8 (sub_1801DEEE8.c)
 *     sub_1801DEF8C @ 0x1801DEF8C (sub_1801DEF8C.c)
 *     sub_1802A2720 @ 0x1802A2720 (sub_1802A2720.c)
 * Callees:
 *     sub_1800D1978 @ 0x1800D1978 (sub_1800D1978.c)
 */

DWORD __fastcall sub_1801DE118(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    sub_1800D1978(a1, a2, a3, 0, 0LL, a6, 2, -2147024228);
    return 668;
  }
  return result;
}
