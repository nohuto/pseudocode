/*
 * XREFs of sub_18050E430 @ 0x18050E430
 * Callers:
 *     sub_18050DFE0 @ 0x18050DFE0 (sub_18050DFE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050E430(__int64 a1)
{
  IUnknown_Exec(*(_QWORD *)(a1 + 40), &qword_180622218, 1LL, 0LL, 0LL, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 32LL))(
           *(_QWORD *)(a1 + 48),
           0LL,
           0LL,
           1LL);
}
