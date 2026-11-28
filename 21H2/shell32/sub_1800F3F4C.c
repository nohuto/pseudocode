/*
 * XREFs of sub_1800F3F4C @ 0x1800F3F4C
 * Callers:
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 *     sub_1800E9CB0 @ 0x1800E9CB0 (sub_1800E9CB0.c)
 *     sub_1800EA01C @ 0x1800EA01C (sub_1800EA01C.c)
 *     sub_180363590 @ 0x180363590 (sub_180363590.c)
 *     sub_180389B20 @ 0x180389B20 (sub_180389B20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800F3F4C(IUnknown *punk)
{
  BOOL v2; // ebx
  void *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0LL;
  ppvOut = 0LL;
  if ( punk )
  {
    v2 = IUnknown_QueryService(punk, &stru_1806224D8, &stru_1806224E8, &ppvOut) >= 0;
    v3 = ppvOut;
  }
  if ( v3 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
