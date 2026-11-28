/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverl.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??_V@YAXPAX@Z @ 0x69900413 (--_V@YAXPAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@details@wil@@QAE@XZ @ 0x6994DFDA (--1-$out_param_t@V-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z @ 0x6996ABAC (-DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(struct _DSA *a1, bool *a2)
{
  int *v3; // eax
  void *Instance; // eax
  void *v5; // edi
  void *v6; // eax
  int v7; // eax
  void *v8; // ebx
  int v9; // ecx
  int (__thiscall *v10)(_DWORD, void *, unsigned int *, int *, int *); // esi
  int v11; // eax
  void *v12; // eax
  unsigned int v13; // edi
  struct _DSA *v14; // ebx
  int v15; // esi
  void *v16; // eax
  void *v17; // ecx
  unsigned int v18; // [esp+0h] [ebp-58h]
  const char *v19; // [esp+4h] [ebp-54h]
  int v20; // [esp+8h] [ebp-50h]
  void **p_lpMem; // [esp+14h] [ebp-44h] BYREF
  int v22; // [esp+18h] [ebp-40h] BYREF
  char v23; // [esp+1Ch] [ebp-3Ch]
  void *v24; // [esp+20h] [ebp-38h]
  struct _DSA *v25; // [esp+24h] [ebp-34h]
  bool *v26; // [esp+28h] [ebp-30h]
  char v27[4]; // [esp+2Ch] [ebp-2Ch] BYREF
  int v28; // [esp+30h] [ebp-28h] BYREF
  unsigned int v29; // [esp+34h] [ebp-24h] BYREF
  void *v30; // [esp+38h] [ebp-20h] BYREF
  PWSTR ppszPath; // [esp+3Ch] [ebp-1Ch] BYREF
  void *v32; // [esp+40h] [ebp-18h] BYREF
  void *lpMem; // [esp+44h] [ebp-14h] BYREF
  int v34; // [esp+54h] [ebp-4h]

  v26 = a2;
  v25 = a1;
  *a2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered() )
    return 0;
  v30 = 0;
  v34 = 0;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v30);
  Instance = (void *)CoCreateInstance(
                       &_GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
                       0,
                       1u,
                       &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                       (LPVOID *)v3);
  v5 = Instance;
  if ( (int)Instance >= 0 )
  {
    ppszPath = 0;
    LOBYTE(v34) = 2;
    wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
      &ppszPath,
      0);
    v6 = (void *)SHGetKnownFolderPath(&FOLDERID_Desktop, 0x5000u, 0, &ppszPath);
    v5 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp", v6, v18, v19, v20);
LABEL_23:
      LOBYTE(v34) = 0;
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&ppszPath);
      goto LABEL_24;
    }
    v32 = 0;
    LOBYTE(v34) = 3;
    v7 = (*(int (__thiscall **)(_DWORD, void *, PWSTR, void **, _DWORD, char *))(*(_DWORD *)v30 + 16))(
           *(_DWORD *)(*(_DWORD *)v30 + 16),
           v30,
           ppszPath,
           &v32,
           0,
           v27);
    v8 = (void *)v7;
    v24 = (void *)v7;
    if ( v7 < 0 )
    {
      v8 = v7 != -2147023728 ? (void *)v7 : 0;
    }
    else
    {
      lpMem = 0;
      LOBYTE(v34) = 4;
      v9 = *(_DWORD *)v32;
      v22 = 0;
      v23 = 1;
      v10 = *(int (__thiscall **)(_DWORD, void *, unsigned int *, int *, int *))(v9 + 156);
      p_lpMem = &lpMem;
      LOBYTE(v34) = 5;
      v11 = v10(v10, v32, &v29, &v22, &v28);
      LOBYTE(v34) = 4;
      v5 = (void *)v11;
      wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(&p_lpMem);
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp", v5, v18, v19, v20);
        LOBYTE(v34) = 3;
        v12 = lpMem;
        lpMem = 0;
        if ( v12 )
          operator delete[](v12);
        goto LABEL_21;
      }
      v13 = 0;
      *v26 = v28 != 0;
      if ( v29 )
      {
        v14 = v25;
        v15 = 0;
        do
        {
          DCA_InsertItem(0x7FFFFFFF, v14, (struct _DCA *)((char *)lpMem + v15), v18, (const struct _GUID *)v19);
          ++v13;
          v15 += 16;
        }
        while ( v13 < v29 );
        v8 = v24;
      }
      LOBYTE(v34) = 3;
      v16 = lpMem;
      lpMem = 0;
      if ( v16 )
        operator delete[](v16);
    }
    if ( (int)v8 >= 0 )
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp", v8, v18, v19, v20);
      v5 = v8;
    }
LABEL_21:
    LOBYTE(v34) = 2;
    v17 = v32;
    if ( v32 )
    {
      v32 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    }
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp", Instance, v18, v19, v20);
LABEL_24:
  v34 = -1;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v30);
  return v5;
}
