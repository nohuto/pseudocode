/*
 * XREFs of sub_180388A10 @ 0x180388A10
 * Callers:
 *     sub_18037E1DC @ 0x18037E1DC (sub_18037E1DC.c)
 *     sub_18037E380 @ 0x18037E380 (sub_18037E380.c)
 * Callees:
 *     sub_180212240 @ 0x180212240 (sub_180212240.c)
 */

__int64 __fastcall sub_180388A10(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h]

  result = sub_180212240(*a2, a3, a4, a5, v7, a6);
  if ( (_DWORD)result == -2147023728 )
    return 2147942402LL;
  return result;
}
