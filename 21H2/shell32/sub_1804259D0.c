/*
 * XREFs of sub_1804259D0 @ 0x1804259D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1804259D0(__int64 a1, char **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  result = 2147549183LL;
  *a2 = 0LL;
  v3 = *(const WCHAR **)(a1 + 72);
  if ( v3 && *v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    return sub_180086AE0(a1, (__int64)a2, v3, v4, v5, a2);
  }
  return result;
}
