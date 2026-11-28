/*
 * XREFs of sub_18007ADC4 @ 0x18007ADC4
 * Callers:
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007ADC4(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)(a1 + 936);
  v3 = *(_QWORD *)(a1 + 936);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *(unsigned int *)(a1 + 944));
    *(_DWORD *)(a1 + 944) = 0;
    sub_180034C40(v1);
  }
  return sub_180035558((__int64 *)(a1 + 1120));
}
