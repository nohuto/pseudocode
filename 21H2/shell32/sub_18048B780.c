/*
 * XREFs of sub_18048B780 @ 0x18048B780
 * Callers:
 *     sub_180491EA8 @ 0x180491EA8 (sub_180491EA8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_18048EAB8 @ 0x18048EAB8 (sub_18048EAB8.c)
 *     sub_180492BFC @ 0x180492BFC (sub_180492BFC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048B780(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_180492BFC(*((_QWORD *)off_1806FE008 + 2), 60LL, a3, a2, a4, a3);
  sub_18048EAB8(*(_QWORD *)(a1 + 480), a2, v6, a4, a5);
  sub_1802AF584(v11, (__int64 *)(a1 + 24 * (*(int *)(a1 + 504) + 22LL)));
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 56LL))(
         v11[0],
         __PAIR64__(a5, a2),
         v6,
         a4);
  sub_1800056F0(v11);
  return v9;
}
