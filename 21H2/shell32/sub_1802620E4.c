/*
 * XREFs of sub_1802620E4 @ 0x1802620E4
 * Callers:
 *     sub_180262600 @ 0x180262600 (sub_180262600.c)
 *     sub_1804A72C4 @ 0x1804A72C4 (sub_1804A72C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802620E4(__int64 *a1, __int64 a2, __int64 a3, void *a4, UINT cb)
{
  __int64 v6; // rax
  HRESULT v7; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  v6 = *a1;
  memset(&varIn, 0, sizeof(varIn));
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, VARIANT *))(v6 + 136))(a1, a2, a3, &varIn);
  if ( v7 >= 0 )
  {
    v7 = VariantToBuffer(&varIn, a4, cb);
    VariantClear(&varIn);
  }
  return (unsigned int)v7;
}
