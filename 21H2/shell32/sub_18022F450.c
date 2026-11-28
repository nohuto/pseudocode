/*
 * XREFs of sub_18022F450 @ 0x18022F450
 * Callers:
 *     sub_18022EE64 @ 0x18022EE64 (sub_18022EE64.c)
 *     sub_18027FC80 @ 0x18027FC80 (sub_18027FC80.c)
 *     sub_18029C4FC @ 0x18029C4FC (sub_18029C4FC.c)
 *     sub_1802BFD90 @ 0x1802BFD90 (sub_1802BFD90.c)
 *     sub_1802BFE30 @ 0x1802BFE30 (sub_1802BFE30.c)
 *     sub_1802C35FC @ 0x1802C35FC (sub_1802C35FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022F450(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  if ( (**a1)(a1, &stru_18061F098, &v5) >= 0 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, __int64, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v5 + 136LL))(
           v5,
           a2,
           &stru_180677D00,
           &varIn) >= 0 )
    {
      v3 = VariantToInt32WithDefault(&varIn, 0);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
