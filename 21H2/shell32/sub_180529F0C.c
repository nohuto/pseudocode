/*
 * XREFs of sub_180529F0C @ 0x180529F0C
 * Callers:
 *     sub_180524B90 @ 0x180524B90 (sub_180524B90.c)
 *     sub_180529680 @ 0x180529680 (sub_180529680.c)
 *     sub_18052A198 @ 0x18052A198 (sub_18052A198.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_180529F0C(const WCHAR *a1, const WCHAR *a2, const WCHAR *a3, char **a4, char **a5, char **a6)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v8; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-18h]
  __int64 v16; // [rsp+20h] [rbp-18h]

  v6 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  result = sub_180086AE0((__int64)a1, (__int64)a2, a2, v8, v15, a5);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a3[v14] );
      result = sub_180086AE0(v13, v12, a3, v14, v16, a6);
    }
    if ( a1 && (int)result >= 0 )
    {
      do
        ++v6;
      while ( a1[v6] );
      return sub_180086AE0(v13, v12, a1, v6, v16, a4);
    }
  }
  return result;
}
