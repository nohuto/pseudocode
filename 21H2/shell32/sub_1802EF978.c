/*
 * XREFs of sub_1802EF978 @ 0x1802EF978
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 *     sub_1802EE944 @ 0x1802EE944 (sub_1802EE944.c)
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EF978(__int64 *a1, __int64 a2, __int64 a3, LONG *a4, __int64 a5, ULONG *pcElem)
{
  __int64 v7; // rax
  HRESULT v8; // ebx
  VARIANT var; // [rsp+30h] [rbp-38h] BYREF

  var.pRecInfo = 0LL;
  *pcElem = 0;
  v7 = *a1;
  *(_OWORD *)&var.vt = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, VARIANT *))(v7 + 136))(a1, a2, &qword_180625F80, &var);
  if ( v8 >= 0 )
  {
    v8 = VariantToInt32Array(&var, a4, 0xCu, pcElem);
    VariantClear(&var);
  }
  return (unsigned int)v8;
}
