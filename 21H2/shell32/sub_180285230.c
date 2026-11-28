/*
 * XREFs of sub_180285230 @ 0x180285230
 * Callers:
 *     sub_180288990 @ 0x180288990 (sub_180288990.c)
 *     sub_180288B00 @ 0x180288B00 (sub_180288B00.c)
 *     sub_180288B80 @ 0x180288B80 (sub_180288B80.c)
 * Callees:
 *     sub_1802889F0 @ 0x1802889F0 (sub_1802889F0.c)
 */

__int64 __fastcall sub_180285230(__int64 a1, int a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( *(_DWORD *)(a1 + 64) == -1 )
  {
    result = sub_1802889F0(a1, *(_QWORD *)(a1 + 8), a2, 1, (__int64)&v4);
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 64) = v4;
  }
  return result;
}
