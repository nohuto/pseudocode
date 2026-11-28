/*
 * XREFs of sub_18034F3F0 @ 0x18034F3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18034FBFC @ 0x18034FBFC (sub_18034FBFC.c)
 */

__int64 __fastcall sub_18034F3F0(__int64 a1)
{
  sub_18001757C((__int64 *)(a1 + 72));
  if ( *(_QWORD *)(a1 + 64) )
    sub_18034FBFC(a1 + 64, 0LL);
  return 0LL;
}
