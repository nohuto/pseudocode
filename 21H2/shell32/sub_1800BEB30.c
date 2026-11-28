/*
 * XREFs of sub_1800BEB30 @ 0x1800BEB30
 * Callers:
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 * Callees:
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

__int64 __fastcall sub_1800BEB30(__int64 a1)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  if ( (qword_180705B40 & 1) != 0 )
  {
    v3 = sub_1800D0154(*(_QWORD *)(a1 + 888), 0LL);
    sub_180224E74(v4, &unk_18064B5D0, v3);
  }
  sub_1800BE110(a1 - 328, 211, 0LL);
  return 0LL;
}
