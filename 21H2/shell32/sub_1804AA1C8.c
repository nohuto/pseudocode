/*
 * XREFs of sub_1804AA1C8 @ 0x1804AA1C8
 * Callers:
 *     sub_1804A8950 @ 0x1804A8950 (sub_1804A8950.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AA1C8(__int64 *a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  v5 = *a1;
  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, const int *, VARIANT *))(v5 + 136))(
         a1,
         a2,
         &xmmword_1806378C8,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToFileTime(&varIn, 0, a4);
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
