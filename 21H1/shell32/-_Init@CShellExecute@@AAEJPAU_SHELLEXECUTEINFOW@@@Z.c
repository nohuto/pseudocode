/*
 * XREFs of ?_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69905D2C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_SetMask@CShellExecute@@AAEXK@Z @ 0x699060F6 (-_SetMask@CShellExecute@@AAEXK@Z.c)
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CanDownloadItem@@YGHPAUIShellItem@@@Z @ 0x69A5CA5E (-CanDownloadItem@@YGHPAUIShellItem@@@Z.c)
 */

int __thiscall CShellExecute::_Init(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  CShellExecute *v2; // esi
  int v3; // ecx
  BOOL v4; // eax
  BOOL v5; // eax
  void *v6; // edi
  int result; // eax
  LPCWSTR lpParameters; // edx
  LPCWSTR v9; // ecx
  __int16 v10; // ax
  const WCHAR *lpVerb; // eax
  LPCWSTR v12; // ecx
  LPCWSTR v13; // edx
  void *v15; // eax
  void *v16; // esi
  int (__thiscall *v17)(_DWORD, void *, const PROPERTYKEY *, int); // edi
  int v18; // eax
  HKEY *v19; // eax
  LPCWSTR lpClass; // edx
  LPCWSTR v21; // ecx
  __int16 v22; // ax
  const struct _ITEMIDLIST_RELATIVE *v23; // [esp+0h] [ebp-54h]
  struct _ITEMIDLIST_RELATIVE **v24; // [esp+4h] [ebp-50h]
  int v25; // [esp+8h] [ebp-4Ch]
  void (__stdcall *v26)(LPVOID); // [esp+10h] [ebp-44h] BYREF
  LSTATUS (__stdcall *v27)(HKEY); // [esp+14h] [ebp-40h] BYREF
  CShellExecute *v28; // [esp+18h] [ebp-3Ch]
  LPCWSTR v29; // [esp+1Ch] [ebp-38h] BYREF
  _DWORD v30[5]; // [esp+20h] [ebp-34h] BYREF
  HKEY hKey; // [esp+34h] [ebp-20h] BYREF
  LPCWSTR pszAssoc; // [esp+38h] [ebp-1Ch] BYREF
  void *ppv[5]; // [esp+3Ch] [ebp-18h] BYREF
  int v34; // [esp+50h] [ebp-4h]

  v2 = this;
  v28 = this;
  *((_DWORD *)this + 17) = a2->hwnd;
  CShellExecute::_SetMask(this, a2->fMask);
  v3 = *((_DWORD *)v2 + 25);
  pszAssoc = 0;
  v4 = (v3 & 0x10003) == 1 || (v3 & 3) == 3;
  *((_DWORD *)v2 + 26) = v4;
  v5 = v4 || (a2->fMask & 0x401140) != 0 || a2->lpVerb;
  *((_DWORD *)v2 + 29) = v5;
  *((_DWORD *)v2 + 19) = a2->nShow;
  if ( (a2->fMask & 4) != 0 && a2->lpIDList )
  {
    v6 = (void *)SHILClone(v23, v24);
    if ( (int)v6 < 0 )
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        v6,
        (unsigned int)v23,
        (const char *)v24,
        v25);
      return (int)v6;
    }
  }
  else if ( !a2->lpFile && !a2->lpDirectory )
  {
    v6 = (void *)SHGetFolderLocation(0, 5, 0, 0, (LPITEMIDLIST *)v2 + 10);
    if ( (int)v6 < 0 )
      goto LABEL_13;
  }
  lpParameters = a2->lpParameters;
  if ( lpParameters )
  {
    v9 = a2->lpParameters;
    do
      v10 = *v9++;
    while ( v10 != (_WORD)pszAssoc );
    v6 = (void *)_AllocStringWorker<CTLocalAllocPolicy>(lpParameters, v9 - (lpParameters + 1), 1, (char *)v2 + 48);
    if ( (int)v6 < 0 )
      goto LABEL_13;
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
  {
    if ( *lpVerb )
    {
      if ( CompareStringOrdinal(lpVerb, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v12 = a2->lpVerb;
        v13 = v12 + 1;
        while ( *v12++ )
          ;
        v6 = (void *)_AllocStringWorker<CTLocalAllocPolicy>(a2->lpVerb, v12 - v13, 1, (char *)v2 + 52);
        if ( (int)v6 < 0 )
          goto LABEL_13;
      }
    }
  }
  if ( (*((_BYTE *)v2 + 100) & 3) == 3 )
  {
    if ( *((_DWORD *)v2 + 10) )
    {
      ppv[0] = 0;
      v34 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
      v15 = (void *)SHCreateItemFromIDList(
                      *((LPCITEMIDLIST *)v2 + 10),
                      &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                      ppv);
      v6 = v15;
      if ( (int)v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          v15,
          (unsigned int)v23,
          (const char *)v24,
          v25);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
        return (int)v6;
      }
      if ( CanDownloadItem((struct IShellItem *)v23) )
      {
        pszAssoc = 0;
        LOBYTE(v34) = 1;
        v16 = ppv[0];
        v17 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int))(*(_DWORD *)ppv[0] + 68);
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszAssoc);
        if ( v17(v17, v16, &PKEY_ItemType, v18) >= 0 )
        {
          hKey = 0;
          LOBYTE(v34) = 2;
          v19 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, pszAssoc, 0, v19) >= 0 )
            RegOpenKeyExW(hKey, 0, 0, 0x20019u, (PHKEY)v28 + 15);
          LOBYTE(v34) = 1;
          if ( hKey )
          {
            v30[0] = hKey;
            v27 = RegCloseKey;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, v30);
          }
        }
        LOBYTE(v34) = 0;
        if ( pszAssoc )
        {
          v29 = pszAssoc;
          v26 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v29);
        }
        v2 = v28;
      }
      v34 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    }
    if ( !*((_DWORD *)v2 + 15) )
    {
      RegOpenKeyExW(a2->hkeyClass, 0, 0, 0x20019u, (PHKEY)v2 + 15);
      if ( !*((_DWORD *)v2 + 15) )
        return -2147023741;
    }
  }
  else if ( (*((_DWORD *)v2 + 25) & 0x10003) == 1 )
  {
    lpClass = a2->lpClass;
    if ( lpClass )
    {
      v21 = a2->lpClass;
      do
        v22 = *v21++;
      while ( v22 != (_WORD)pszAssoc );
      v6 = (void *)_AllocStringWorker<CTLocalAllocPolicy>(lpClass, v21 - (lpClass + 1), 1, (char *)v2 + 56);
      if ( (int)v6 < 0 )
        goto LABEL_13;
    }
  }
  if ( (a2->fMask & 0x200000) != 0 )
  {
    *((_DWORD *)v2 + 30) = 1;
    if ( GetMonitorRects(0, (struct tagRECT *)v23, (int)v24) )
    {
      *((_DWORD *)v2 + 20) = v30[1];
      *((_DWORD *)v2 + 21) = v30[2];
    }
  }
  result = 0;
  a2->hInstApp = 0;
  a2->hProcess = 0;
  return result;
}
