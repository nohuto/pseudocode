/*
 * XREFs of sub_180589848 @ 0x180589848
 * Callers:
 *     sub_180589F94 @ 0x180589F94 (sub_180589F94.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_180589848(volatile signed __int32 **a1, __int64 a2, const WCHAR *a3)
{
  char **v4; // rcx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = (char **)(a1 + 1);
  result = 0LL;
  *a1 = (volatile signed __int32 *)a2;
  *v4 = 0LL;
  if ( !a3 )
    goto LABEL_10;
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  result = sub_180086AE0((__int64)v4, a2, a3, v6, v7, v4);
  if ( (int)result >= 0 )
  {
LABEL_10:
    if ( *a1 )
      _InterlockedIncrement(*a1);
    else
      return 1LL;
  }
  return result;
}
