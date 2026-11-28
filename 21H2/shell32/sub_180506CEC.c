/*
 * XREFs of sub_180506CEC @ 0x180506CEC
 * Callers:
 *     sub_180506BFC @ 0x180506BFC (sub_180506BFC.c)
 *     sub_1805078F0 @ 0x1805078F0 (sub_1805078F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180507758 @ 0x180507758 (sub_180507758.c)
 */

__int64 __fastcall sub_180506CEC(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805F1810;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 16) = off_1805F17E0;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40));
  sub_180507758(a1);
  return a1;
}
