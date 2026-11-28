/*
 * XREFs of sub_18056346C @ 0x18056346C
 * Callers:
 *     sub_180562368 @ 0x180562368 (sub_180562368.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 *     sub_18056486C @ 0x18056486C (sub_18056486C.c)
 */

__int64 __fastcall sub_18056346C(IUnknown *punk, __int64 *a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v8; // r8
  WCHAR pszStr1[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( (int)sub_180208D9C(a2, a5, pszStr1, 40) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, L"rename") )
      return sub_18056486C(punk);
    if ( !StrCmpICW(pszStr1, L"open") )
    {
      v8 = 0LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))punk->lpVtbl[18].AddRef)(punk, a4, v8);
    }
    if ( !StrCmpICW(pszStr1, L"explore") )
    {
      v8 = 1LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))punk->lpVtbl[18].AddRef)(punk, a4, v8);
    }
  }
  return 1LL;
}
