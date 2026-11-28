/*
 * XREFs of sub_180343AC0 @ 0x180343AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180343B08 @ 0x180343B08 (sub_180343B08.c)
 */

__int64 __fastcall sub_180343AC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6)
{
  __int64 v6; // rax

  if ( !a6 )
    return 2147942487LL;
  *a6 = 0LL;
  if ( !a4 )
    return 2147942487LL;
  v6 = sub_180343B08(a1 - 8, a4);
  *a6 = v6;
  return v6 == 0 ? 0x80004005 : 0;
}
