/*
 * XREFs of sub_18044E670 @ 0x18044E670
 * Callers:
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     sub_1800C2D70 @ 0x1800C2D70 (sub_1800C2D70.c)
 *     sub_18044DF90 @ 0x18044DF90 (sub_18044DF90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044E670(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64))(**(_QWORD **)(a1 + 40) + 56LL))(
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 48),
           a2,
           &unk_180621110,
           a3);
}
