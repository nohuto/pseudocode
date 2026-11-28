/*
 * XREFs of sub_180106130 @ 0x180106130
 * Callers:
 *     sub_180106070 @ 0x180106070 (sub_180106070.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_180105F10 @ 0x180105F10 (sub_180105F10.c)
 */

__int64 __fastcall sub_180106130(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)a1 = off_1805C3FD0;
  *(_QWORD *)(a1 + 8) = off_1805C3FA0;
  *(_QWORD *)(a1 + 16) = off_1805C3F78;
  *(_QWORD *)(a1 + 24) = off_1805C3F58;
  *(_QWORD *)(a1 + 32) = off_1805C3F30;
  *(_QWORD *)(a1 + 40) = off_1805C3F00;
  *(_QWORD *)(a1 + 48) = off_1805C3EE0;
  sub_180034C18((__int64 *)(a1 + 64));
  sub_180034C40((__int64 *)(a1 + 72));
  sub_180059218((volatile __int64 *)(a1 + 80), 0LL);
  sub_180059218((volatile __int64 *)(a1 + 88), 0LL);
  v2 = *(volatile signed __int32 **)(a1 + 624);
  if ( v2 )
    sub_180105F10(v2);
  return sub_180035558((__int64 *)(a1 + 648));
}
