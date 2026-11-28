/*
 * XREFs of sub_18037B354 @ 0x18037B354
 * Callers:
 *     sub_18037A59C @ 0x18037A59C (sub_18037A59C.c)
 * Callees:
 *     ExtractIconExW @ 0x180042B40 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037B354(IPropertyBag *propBag, __int64 a2)
{
  HRESULT Str; // ebx
  int v5; // eax
  HICON phiconSmall; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[256]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR pszIconFile[272]; // [rsp+240h] [rbp-238h] BYREF

  if ( PSPropertyBag_ReadStr(propBag, L"ToolTip", value, 256) < 0 )
    value[0] = 0;
  Str = PSPropertyBag_ReadStr(propBag, L"IconResource", pszIconFile, 266);
  if ( Str >= 0 )
  {
    v5 = PathParseIconLocationW(pszIconFile);
    if ( ExtractIconExW(pszIconFile, v5, 0LL, &phiconSmall, 1u) )
    {
      Str = 0;
      (*(void (__fastcall **)(__int64, HICON, WCHAR *))(*(_QWORD *)a2 + 40LL))(a2, phiconSmall, value);
      DestroyIcon(phiconSmall);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Str;
}
