/*
 * XREFs of sub_180425640 @ 0x180425640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_18042760C @ 0x18042760C (sub_18042760C.c)
 */

__int64 __fastcall sub_180425640(__int64 a1, char **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  result = sub_18042760C();
  if ( (int)result >= 0 )
  {
    v7 = *(const WCHAR **)(a1 + 56);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    return sub_180086AE0(v6, v5, v7, v8, v9, a2);
  }
  return result;
}
