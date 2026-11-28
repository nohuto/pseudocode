/*
 * XREFs of sub_180455430 @ 0x180455430
 * Callers:
 *     sub_18044DBC0 @ 0x18044DBC0 (sub_18044DBC0.c)
 *     sub_1804507B0 @ 0x1804507B0 (sub_1804507B0.c)
 *     sub_180454D88 @ 0x180454D88 (sub_180454D88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180455430(unsigned int *a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 104LL))(v2, a1[2]);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 16LL))(*(_QWORD *)a1);
    }
    *(_OWORD *)a1 = 0LL;
  }
  return 1LL;
}
