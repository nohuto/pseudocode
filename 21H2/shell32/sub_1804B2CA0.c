/*
 * XREFs of sub_1804B2CA0 @ 0x1804B2CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1804B2CA0(__int64 a1, char **a2)
{
  const WCHAR *v2; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = *(const WCHAR **)(a1 + 16);
  result = 1LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    return sub_180086AE0(a1, (__int64)a2, v2, v4, v5, a2);
  }
  return result;
}
