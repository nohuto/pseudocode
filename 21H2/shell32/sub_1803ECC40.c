/*
 * XREFs of sub_1803ECC40 @ 0x1803ECC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1803EDDBC @ 0x1803EDDBC (sub_1803EDDBC.c)
 */

__int64 __fastcall sub_1803ECC40(__int64 a1, __int64 a2)
{
  sub_1803EDDBC(a1 - 32);
  sub_180092E30((_WORD *)(a1 + 204), 260LL, a2);
  return sub_1803EE3B8(a1 - 32);
}
