/*
 * XREFs of ?Add@CPostBootReminder@@UAGJPBU_tagSHELLREMINDER@@@Z @ 0x69B5BD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPostBootReminder::Add(CPostBootReminder *this, const struct _tagSHELLREMINDER *a2)
{
  int v2; // edi
  HKEY *v3; // eax
  HKEY *v4; // eax
  HKEY v6; // [esp+10h] [ebp-20h] BYREF
  IPropertyBag *propBag; // [esp+14h] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+18h] [ebp-18h] BYREF
  _DWORD v9[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v2 = -2147467259;
  hKey = 0;
  v10 = 0;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenCurrentUser(0x20006u, v3) )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v9);
    if ( !RegCreateKeyExW(
            hKey,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
            0,
            0,
            0,
            0x20006u,
            0,
            v4,
            0) )
    {
      propBag = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&propBag);
      if ( (int)SHCreatePropertyBagOnRegKey(
                  v9[0],
                  *((_DWORD *)a2 + 1),
                  4097,
                  &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  &propBag) >= 0 )
      {
        if ( *((_DWORD *)a2 + 2) )
          PSPropertyBag_WriteStr(propBag, L"Title", *((LPCWSTR *)a2 + 2));
        if ( *((_DWORD *)a2 + 3) )
          PSPropertyBag_WriteStr(propBag, L"Text", *((LPCWSTR *)a2 + 3));
        if ( *((_DWORD *)a2 + 4) )
          PSPropertyBag_WriteStr(propBag, L"ToolTip", *((LPCWSTR *)a2 + 4));
        if ( *((_DWORD *)a2 + 5) )
          PSPropertyBag_WriteStr(propBag, L"IconResource", *((LPCWSTR *)a2 + 5));
        if ( *((_DWORD *)a2 + 6) )
          PSPropertyBag_WriteStr(propBag, L"ShellExecute", *((LPCWSTR *)a2 + 6));
        if ( *((_DWORD *)a2 + 7) )
          PSPropertyBag_WriteGUID(propBag, L"Clsid", *((const GUID **)a2 + 7));
        PSPropertyBag_WriteDWORD(propBag, L"ShowTime", *((_DWORD *)a2 + 8));
        PSPropertyBag_WriteDWORD(propBag, L"RetryInterval", *((_DWORD *)a2 + 9));
        PSPropertyBag_WriteDWORD(propBag, L"RetryCount", *((_DWORD *)a2 + 10));
        PSPropertyBag_WriteDWORD(propBag, L"TypeFlags", *((_DWORD *)a2 + 11));
      }
      v2 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&propBag);
    }
    LOBYTE(v10) = 0;
    if ( v9[0] )
    {
      propBag = (IPropertyBag *)v9[0];
      v6 = (HKEY)RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &propBag);
    }
  }
  v10 = -1;
  if ( hKey )
  {
    v6 = hKey;
    v9[0] = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v9, &v6);
  }
  return v2;
}
