/*
 * XREFs of sub_1803ACDC0 @ 0x1803ACDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ECCC4 @ 0x1800ECCC4 (sub_1800ECCC4.c)
 */

__int64 __fastcall sub_1803ACDC0(__int64 a1)
{
  void **v1; // rcx

  if ( a1 )
  {
    v1 = *(void ***)(a1 + 528);
    if ( v1 )
      sub_1800ECCC4(v1);
  }
  return 1LL;
}
