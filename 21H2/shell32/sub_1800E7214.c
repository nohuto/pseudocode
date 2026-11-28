/*
 * XREFs of sub_1800E7214 @ 0x1800E7214
 * Callers:
 *     sub_1800E71D8 @ 0x1800E71D8 (sub_1800E71D8.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800E6FC0 @ 0x1800E6FC0 (sub_1800E6FC0.c)
 *     sub_1800E72BC @ 0x1800E72BC (sub_1800E72BC.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E7214(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805B8268;
  a1[1] = off_1805B8248;
  a1[2] = off_1805B8228;
  a1[3] = off_1805B8200;
  a1[5] = off_1805B81D0;
  a1[7] = off_1805B81A0;
  a1[8] = off_1805B8190;
  v2 = a1[14];
  if ( v2 )
  {
    sub_1800E6FC0(v2 + 80, 0LL);
    IUnknown_Set((IUnknown **)(a1[14] + 152LL), 0LL);
    sub_1805514B0(a1[14]);
  }
  sub_1800E72BC(a1 + 18);
  a1[8] = &off_1805B8348;
  sub_180034C18(a1 + 12);
  a1[5] = &off_1805C0928;
  return sub_180034C18(a1 + 6);
}
