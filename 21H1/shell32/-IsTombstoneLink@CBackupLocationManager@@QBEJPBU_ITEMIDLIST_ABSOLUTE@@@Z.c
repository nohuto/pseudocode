/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILIsParentByPath@12 @ 0x69AAB6B0 (_ILIsParentByPath@12.c)
 */

int __thiscall CBackupLocationManager::IsTombstoneLink(unsigned __int16 **this, const ITEMIDLIST *pidl2)
{
  int v2; // esi
  int v3; // ecx
  WCHAR *v4; // eax
  int *v5; // eax
  void *v6; // eax
  size_t v8; // [esp-8h] [ebp-23Ch]
  unsigned int v9; // [esp+0h] [ebp-234h]
  size_t *v10; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-230h]
  const char *v12; // [esp+4h] [ebp-230h]
  size_t v13; // [esp+8h] [ebp-22Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-224h] BYREF
  char v15; // [esp+14h] [ebp-220h]
  IUnknown *punk; // [esp+18h] [ebp-21Ch] BYREF
  LPCITEMIDLIST pidl1; // [esp+1Ch] [ebp-218h] BYREF
  WCHAR pszItem[262]; // [esp+20h] [ebp-214h] BYREF

  v2 = StringCchCopyW(260, (char *)pszItem, *this, v9, v11);
  if ( v2 < 0 )
    goto LABEL_17;
  v3 = 260;
  v4 = pszItem;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v2 = v3 != 0 ? 0 : -2147024809;
  if ( v3
    && (HIDWORD(v8) = v3,
        LODWORD(v8) = L"\\Tombstones",
        v2 = StringCopyWorkerW_0((STRSAFE_LPWSTR)v3, v8, v10, (STRSAFE_PCNZWCH)v12, v13),
        v2 >= 0) )
  {
    punk = 0;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&punk);
    v6 = (void *)SHCreateItemInKnownFolder(
                   &FOLDERID_UserPinned,
                   0x1000u,
                   pszItem,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)v5);
    v2 = (int)v6;
    if ( (int)v6 >= 0 )
    {
      pidl1 = 0;
      HIDWORD(v13) = &pidl1;
      ppidl = 0;
      v15 = 1;
      v2 = SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&v13 + 1);
      if ( v2 >= 0 )
        v2 = !ILIsParent(pidl1, pidl2, 0) && !ILIsParentByPath(pidl1, pidl2, 1);
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
          (void *)v2,
          (unsigned int)v10,
          v12,
          v13);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl1,
        0);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
        v6,
        (unsigned int)v10,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
  }
  else
  {
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      (void *)v2,
      (unsigned int)v10,
      v12,
      v13);
  }
  return v2;
}
