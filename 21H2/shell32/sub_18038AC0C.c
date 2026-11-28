/*
 * XREFs of sub_18038AC0C @ 0x18038AC0C
 * Callers:
 *     sub_18038954C @ 0x18038954C (sub_18038954C.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18038AC0C(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  result = sub_180086AE0(a1, (__int64)a2, a2, v4, v10, (char **)(a1 + 56));
  if ( (int)result >= 0 )
  {
    do
      ++v3;
    while ( a3[v3] );
    return sub_180086AE0(v9, v8, a3, v3, v11, (char **)(a1 + 64));
  }
  return result;
}
