/*
 * XREFs of sub_1803AB35C @ 0x1803AB35C
 * Callers:
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1804EC518 @ 0x1804EC518 (sub_1804EC518.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AB35C(__int64 *a1, __int64 a2, __int64 a3, PWSTR *a4)
{
  __int64 v5; // rax
  int v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  varIn.pRecInfo = 0LL;
  *a4 = 0LL;
  v5 = *a1;
  *(_OWORD *)&varIn.vt = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, VARIANT *))(v5 + 136))(a1, a2, a3, &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToStringAlloc(&varIn, a4);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
