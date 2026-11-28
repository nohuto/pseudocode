/*
 * XREFs of sub_18055CEB8 @ 0x18055CEB8
 * Callers:
 *     sub_180570A00 @ 0x180570A00 (sub_180570A00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055CEB8(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) || SHCoCreateInstance_0(0LL, &stru_180618D10, 0LL, &stru_180620928, (void **)(a1 + 24)) >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
  return *v1;
}
