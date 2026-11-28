/*
 * XREFs of sub_1804A7E48 @ 0x1804A7E48
 * Callers:
 *     sub_1804A9DEC @ 0x1804A9DEC (sub_1804A9DEC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802676F8 @ 0x1802676F8 (sub_1802676F8.c)
 *     sub_1804845C4 @ 0x1804845C4 (sub_1804845C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A7E48(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (int)sub_18002E604(&v3, a1, 8u, (__int64)&stru_18062EC58, 1u) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 40LL))(
           v3,
           &stru_18062EC58,
           &pvar) >= 0
      && pvar.vt
      && (int)sub_1802676F8(&pvar) >= 0 )
    {
      v1 = sub_1804845C4((__int64)&pvar);
    }
    PropVariantClear(&pvar);
  }
  sub_18001757C(&v3);
  return v1;
}
