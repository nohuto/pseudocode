/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x180266D30
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180266740 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ @ 0x180266A94 (-IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  unsigned int v6; // esi
  bool IsInfoTipAPropertyList; // r15
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rdx
  __int64 v20; // r8
  char *v21; // r9
  WCHAR v22; // ax
  WCHAR *v23; // rax
  HRESULT v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  void *v27; // rbx
  __int64 (__fastcall *v28)(void *, __int64, GUID *, struct IPropertyStore **); // rdi
  int v29; // eax
  HRESULT v30; // eax
  struct IPropertyStore *v31; // rax
  struct IPropertyDescriptionList *v32; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v35; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPropList[1024]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  v6 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) )
  {
    v10 = -2147467259;
    v11 = 263LL;
    goto LABEL_52;
  }
  IsInfoTipAPropertyList = CInfoTip::IsInfoTipAPropertyList((const WCHAR *)this);
  v8 = pszPropList;
  v9 = 1024LL;
  if ( IsInfoTipAPropertyList )
  {
    v10 = StringCchCopyW((char *)pszPropList, 1024LL, (char *)this + 220);
    if ( (v10 & 0x80000000) != 0 )
    {
      v11 = 270LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)v10);
      return v10;
    }
  }
  else
  {
    do
    {
      if ( v9 == -2147482622 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (char *)L"prop:" - (char *)pszPropList);
      if ( !v12 )
        break;
      *v8++ = v12;
      --v9;
    }
    while ( v9 );
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
    v10 = v9 == 0 ? 0x8007007A : 0;
    if ( !v9 )
    {
      v11 = 275LL;
      goto LABEL_52;
    }
  }
  if ( *((_DWORD *)this + 54) )
  {
    while ( 1 )
    {
      ppszCanonicalName = 0LL;
      v14 = PSGetNameFromPropertyKey(
              (const PROPERTYKEY *const)((char *)this + 16 * v6 + 4 * v6 + 56),
              &ppszCanonicalName);
      v10 = v14;
      if ( v14 < 0 )
        break;
      if ( IsInfoTipAPropertyList || v6 )
      {
        v15 = 1024LL;
        v16 = pszPropList;
        do
        {
          if ( !*v16 )
            break;
          ++v16;
          --v15;
        }
        while ( v15 );
        v10 = v15 == 0 ? 0x80070057 : 0;
        v17 = v15 ? 1024 - v15 : 0LL;
        if ( !v15 )
          goto LABEL_39;
        v18 = 1024 - v17;
        v19 = &pszPropList[v17];
        if ( v17 != 1024 )
        {
          v20 = 2147483646LL;
          v21 = (char *)((char *)L";" - (char *)v19);
          do
          {
            if ( !v20 )
              break;
            v22 = *(_WORD *)&v21[(_QWORD)v19];
            if ( !v22 )
              break;
            *v19++ = v22;
            --v20;
            --v18;
          }
          while ( v18 );
        }
        v23 = v19 - 1;
        if ( v18 )
          v23 = v19;
        *v23 = 0;
        v10 = v18 == 0 ? 0x8007007A : 0;
        if ( !v18 )
        {
LABEL_39:
          v25 = v10;
          v26 = 285LL;
          goto LABEL_41;
        }
      }
      v10 = StringCchCatW(pszPropList, 1024LL, (char *)ppszCanonicalName);
      if ( (v10 & 0x80000000) != 0 )
      {
        v25 = v10;
        v26 = 287LL;
        goto LABEL_41;
      }
      if ( ppszCanonicalName )
        CoTaskMemFree(ppszCanonicalName);
      if ( ++v6 >= *((_DWORD *)this + 54) )
        goto LABEL_36;
    }
    v25 = (unsigned int)v14;
    v26 = 282LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (const char *)v25);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  else
  {
LABEL_36:
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
    v24 = SHCreateItemWithParent(
            0LL,
            *((IShellFolder **)this + 4),
            *((LPCITEMIDLIST *)this + 5),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &ppvItem);
    v10 = v24;
    if ( v24 >= 0 )
    {
      v35 = 0LL;
      v27 = ppvItem;
      v28 = *(__int64 (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppvItem + 64LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      v29 = v28(v27, 64LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v35);
      v10 = v29;
      if ( v29 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v30 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
        v10 = v30;
        if ( v30 >= 0 )
        {
          v31 = v35;
          v35 = 0LL;
          *a3 = v31;
          v32 = (struct IPropertyDescriptionList *)ppv;
          ppv = 0LL;
          *a2 = v32;
          v10 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x129,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            (const char *)(unsigned int)v30);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x126,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          (const char *)(unsigned int)v29);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)v24);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  }
  return v10;
}
