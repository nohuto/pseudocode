/*
 * XREFs of ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800724A0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073B94 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006D120 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18009067C (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x1802306C0 (-CanDownloadItem@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExecute::_Init(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 fMask; // rcx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  char *lpParameters; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int v11; // edi
  const WCHAR *lpVerb; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  char *v16; // r8
  unsigned __int64 v17; // r9
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HRESULT v21; // eax
  void *v22; // rbx
  int (__fastcall *v23)(void *, const PROPERTYKEY *, struct tagRECT *); // rdi
  char *lpClass; // r8
  int bIgnoreCase; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkeyOut; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT pszAssoc; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_QWORD *)this + 17) = a2->hwnd;
  fMask = a2->fMask;
  *((_DWORD *)this + 46) = fMask;
  *((_DWORD *)this + 49) = (fMask & 0xC) == 12;
  v5 = ((unsigned int)fMask >> 7) & 1;
  *((_DWORD *)this + 36) = v5;
  if ( (fMask & 0x400) != 0 )
    *((_DWORD *)this + 36) = v5 | 2;
  if ( (fMask & 0x10003) == 1 || (fMask &= 3u, v6 = 0, (_BYTE)fMask == 3) )
    v6 = 1;
  *((_DWORD *)this + 47) = v6;
  if ( v6 || (a2->fMask & 0x401140) != 0 || (v7 = 0, a2->lpVerb) )
    v7 = 1;
  *((_DWORD *)this + 50) = v7;
  *((_DWORD *)this + 37) = a2->nShow;
  if ( (a2->fMask & 4) != 0 && (fMask = (__int64)a2->lpIDList) != 0 )
  {
    v18 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)fMask, (struct _ITEMIDLIST_RELATIVE **)this + 10);
    if ( v18 < 0 )
    {
      v19 = 626LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v18,
        bIgnoreCase);
      return (unsigned int)v18;
    }
  }
  else if ( !a2->lpFile && !a2->lpDirectory )
  {
    v18 = SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)this + 10);
    if ( v18 < 0 )
    {
      v19 = 636LL;
      goto LABEL_31;
    }
  }
  lpParameters = (char *)a2->lpParameters;
  v9 = -1LL;
  if ( lpParameters )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&lpParameters[2 * v10] );
    v11 = _AllocStringWorker<CTLocalAllocPolicy>(fMask, (__int64)a2, lpParameters, v10, 1LL, (wchar_t **)this + 12);
    if ( v11 < 0 )
    {
      v20 = 641LL;
      goto LABEL_38;
    }
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
  {
    if ( *lpVerb )
    {
      if ( CompareStringOrdinal(lpVerb, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v16 = (char *)a2->lpVerb;
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)&v16[2 * v17] );
        v11 = _AllocStringWorker<CTLocalAllocPolicy>(v15, (__int64)a2, v16, v17, 1LL, (wchar_t **)this + 13);
        if ( v11 < 0 )
        {
          v20 = 649LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
            (const char *)(unsigned int)v11,
            bIgnoreCase);
          return (unsigned int)v11;
        }
      }
    }
  }
  if ( (*((_BYTE *)this + 184) & 3) == 3 )
  {
    if ( *((_QWORD *)this + 10) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v21 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 10), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      v18 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29B,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          (const char *)(unsigned int)v21,
          bIgnoreCase);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)v18;
      }
      if ( (unsigned int)CanDownloadItem((struct IShellItem *)ppv) )
      {
        *(_QWORD *)&pszAssoc.left = 0LL;
        v22 = ppv;
        v23 = *(int (__fastcall **)(void *, const PROPERTYKEY *, struct tagRECT *))(*(_QWORD *)ppv + 136LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pszAssoc,
          0LL);
        if ( v23(v22, &PKEY_ItemType, &pszAssoc) >= 0 )
        {
          phkeyOut = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            &phkeyOut,
            0LL);
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, *(LPCWSTR *)&pszAssoc.left, 0LL, &phkeyOut) >= 0 )
            RegOpenKeyExW(phkeyOut, 0LL, 0, 0x20019u, (PHKEY)this + 15);
          if ( phkeyOut )
            RegCloseKey(phkeyOut);
        }
        if ( *(_QWORD *)&pszAssoc.left )
          CoTaskMemFree(*(LPVOID *)&pszAssoc.left);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( !*((_QWORD *)this + 15) )
    {
      RegOpenKeyExW(a2->hkeyClass, 0LL, 0, 0x20019u, (PHKEY)this + 15);
      if ( !*((_QWORD *)this + 15) )
        return 2147943555LL;
    }
  }
  else
  {
    v13 = *((_DWORD *)this + 46) & 0x10003;
    if ( (_DWORD)v13 == 1 )
    {
      lpClass = (char *)a2->lpClass;
      if ( lpClass )
      {
        do
          ++v9;
        while ( *(_WORD *)&lpClass[2 * v9] );
        v18 = _AllocStringWorker<CTLocalAllocPolicy>(v13, (__int64)a2, lpClass, v9, 1LL, (wchar_t **)this + 14);
        if ( v18 < 0 )
        {
          v19 = 698LL;
          goto LABEL_31;
        }
      }
    }
  }
  if ( (a2->fMask & 0x200000) != 0 )
  {
    *((_DWORD *)this + 51) = 1;
    if ( GetMonitorRects((HMONITOR)a2->hIcon, &pszAssoc, 0) )
      *((_QWORD *)this + 19) = *(_QWORD *)&pszAssoc.left;
  }
  a2->hInstApp = 0LL;
  a2->hProcess = 0LL;
  return 0LL;
}
