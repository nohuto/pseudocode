/*
 * XREFs of sub_18029ACB8 @ 0x18029ACB8
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023CDE4 @ 0x18023CDE4 (sub_18023CDE4.c)
 *     sub_18029A2C8 @ 0x18029A2C8 (sub_18029A2C8.c)
 */

__int64 __fastcall sub_18029ACB8(__int64 a1)
{
  WCHAR *v1; // rdi
  IPropertyBag *v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = (WCHAR *)(a1 + 64);
  v3 = *(IPropertyBag **)(a1 + 32);
  *v1 = 0;
  if ( PSPropertyBag_ReadStr(v3, L"Logo", v1, 260) < 0 && (int)sub_18029A2C8(a1, &v5) >= 0 )
  {
    sub_18023CDE4(v5, (__int64)L".ShellClassInfo", (__int64)L"Logo", v1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  result = *v1;
  *(_DWORD *)(a1 + 40) = result;
  return result;
}
