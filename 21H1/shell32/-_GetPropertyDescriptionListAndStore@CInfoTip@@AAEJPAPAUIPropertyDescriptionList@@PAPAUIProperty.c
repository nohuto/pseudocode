/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIPropertyStore@@@Z @ 0x69A85DCB
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UAGJKPAPAG@Z @ 0x69A858B0 (-GetInfoTip@CInfoTip@@UAGJKPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsInfoTipAPropertyList@CInfoTip@@AAE_NXZ @ 0x6998FDA1 (-IsInfoTipAPropertyList@CInfoTip@@AAE_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  int v4; // esi
  const PROPERTYKEY *v5; // ecx
  int v6; // ecx
  WCHAR *v7; // eax
  void *v8; // eax
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, int, GUID *, struct IPropertyStore **); // edi
  void *v11; // eax
  void *v12; // eax
  struct IPropertyStore *v13; // eax
  struct IPropertyDescriptionList *v14; // eax
  size_t v16; // [esp-8h] [ebp-84Ch]
  size_t *v17; // [esp+0h] [ebp-844h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-840h]
  size_t v19; // [esp+8h] [ebp-83Ch]
  const PROPERTYKEY *v20; // [esp+18h] [ebp-82Ch]
  unsigned int v21; // [esp+1Ch] [ebp-828h]
  bool IsInfoTipAPropertyList; // [esp+23h] [ebp-821h]
  void *ppvItem; // [esp+24h] [ebp-820h] BYREF
  PWSTR ppszCanonicalName; // [esp+28h] [ebp-81Ch] BYREF
  struct IPropertyStore *v25; // [esp+2Ch] [ebp-818h] BYREF
  void *ppv; // [esp+30h] [ebp-814h] BYREF
  WCHAR pszPropList[1030]; // [esp+34h] [ebp-810h] BYREF
  int v28; // [esp+840h] [ebp-4h]

  *a2 = 0;
  *a3 = 0;
  if ( !*((_DWORD *)this + 4) || !*((_DWORD *)this + 5) )
  {
    v4 = -2147467259;
    goto LABEL_31;
  }
  IsInfoTipAPropertyList = CInfoTip::IsInfoTipAPropertyList((const WCHAR *)this);
  if ( !IsInfoTipAPropertyList )
  {
    v4 = StringCchCopyW(1024, (char *)pszPropList, L"prop:", (unsigned int)v17, v18);
    if ( v4 >= 0 )
      goto LABEL_7;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (void *)v4,
      (unsigned int)v17,
      (const char *)v18,
      v19);
    return v4;
  }
  v4 = StringCchCopyW(1024, (char *)pszPropList, (unsigned __int16 *)this + 96, (unsigned int)v17, v18);
  if ( v4 < 0 )
    goto LABEL_31;
LABEL_7:
  v21 = 0;
  if ( *((_DWORD *)this + 47) )
  {
    v5 = (const PROPERTYKEY *)((char *)this + 28);
    v20 = (const PROPERTYKEY *)((char *)this + 28);
    while ( 1 )
    {
      ppszCanonicalName = 0;
      v4 = PSGetNameFromPropertyKey(v5, &ppszCanonicalName);
      if ( v4 < 0 )
        break;
      if ( IsInfoTipAPropertyList || v21 )
      {
        v6 = 1024;
        v7 = pszPropList;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        v4 = v6 != 0 ? 0 : -2147024809;
        if ( !v6 )
          break;
        HIDWORD(v16) = v6;
        LODWORD(v16) = L";";
        v4 = StringCopyWorkerW_0((STRSAFE_LPWSTR)v6, v16, v17, v18, v19);
        if ( v4 < 0 )
          break;
      }
      v4 = StringCchCatW(1024, pszPropList, ppszCanonicalName, (unsigned int)v17, v18);
      if ( v4 < 0 )
        break;
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&ppszCanonicalName);
      v5 = v20 + 1;
      ++v21;
      ++v20;
      if ( v21 >= *((_DWORD *)this + 47) )
        goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (void *)v4,
      (unsigned int)v17,
      (const char *)v18,
      v19);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&ppszCanonicalName);
  }
  else
  {
LABEL_19:
    ppvItem = 0;
    v28 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvItem);
    v8 = (void *)SHCreateItemWithParent(
                   0,
                   *((IShellFolder **)this + 4),
                   *((LPCITEMIDLIST *)this + 5),
                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &ppvItem);
    v4 = (int)v8;
    if ( (int)v8 >= 0 )
    {
      v25 = 0;
      LOBYTE(v28) = 1;
      v9 = ppvItem;
      v10 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IPropertyStore **))(*(_DWORD *)ppvItem + 32);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v25);
      v11 = (void *)v10(v10, v9, 64, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v25);
      v4 = (int)v11;
      if ( (int)v11 >= 0 )
      {
        ppv = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
        v12 = (void *)PSGetPropertyDescriptionListFromString(
                        pszPropList,
                        &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                        &ppv);
        v4 = (int)v12;
        if ( (int)v12 >= 0 )
        {
          v4 = 0;
          v13 = v25;
          v25 = 0;
          *a3 = v13;
          v14 = (struct IPropertyDescriptionList *)ppv;
          ppv = 0;
          *a2 = v14;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            v12,
            (unsigned int)v17,
            (const char *)v18,
            v19);
        }
        Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&ppv);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          v11,
          (unsigned int)v17,
          (const char *)v18,
          v19);
      }
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v8,
        (unsigned int)v17,
        (const char *)v18,
        v19);
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&ppvItem);
  }
  return v4;
}
