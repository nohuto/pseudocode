/*
 * XREFs of sub_1802BBD3C @ 0x1802BBD3C
 * Callers:
 *     sub_18030E04C @ 0x18030E04C (sub_18030E04C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BBD3C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 48))(
                  *(_QWORD *)(a1 + 48),
                  &stru_18061DF68,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
