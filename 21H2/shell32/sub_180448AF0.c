/*
 * XREFs of sub_180448AF0 @ 0x180448AF0
 * Callers:
 *     sub_180448940 @ 0x180448940 (sub_180448940.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180448AF0(__int64 a1, __int64 a2, LONG a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 328);
  pvar.lVal = a3;
  pvar.vt = 19;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 152LL))(
         v3,
         a2,
         &stru_180677EA0,
         &pvar);
  PropVariantClear(&pvar);
  return v4;
}
