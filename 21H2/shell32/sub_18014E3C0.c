/*
 * XREFs of sub_18014E3C0 @ 0x18014E3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 */

__int64 __fastcall sub_18014E3C0(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = 0LL;
  if ( a2 != &v6 )
  {
    if ( *a2 )
      sub_18014F8B4(a2);
    *a2 = 0LL;
  }
  sub_180124270(&v6);
  v6 = 0LL;
  if ( a3 != &v6 )
  {
    if ( *a3 )
      sub_18014F8B4(a3);
    *a3 = 0LL;
  }
  sub_180124270(&v6);
  return 0LL;
}
