/*
 * XREFs of _lambda_9183ab405955e48840436d333ca9b9c9_::operator() @ 0x6999D4E5
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69C2CE2F (-AddCloudFilesVerbs@CRegistryVerbArray@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??_V@YAXPAX@Z @ 0x69900413 (--_V@YAXPAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@details@wil@@QAE@XZ @ 0x6994DFDA (--1-$out_param_t@V-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z @ 0x6999D6FA (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A79745 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-.c)
 */

void *__thiscall lambda_9183ab405955e48840436d333ca9b9c9_::operator()(CRegistryVerbArray **this)
{
  int v1; // ebx
  int *v2; // eax
  void *Instance; // eax
  void *v4; // edi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, void **); // edi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, int, GUID *, int); // edi
  int v9; // eax
  void *v10; // eax
  int v11; // ecx
  int (__thiscall *v12)(_DWORD, void *, unsigned int *, int *, int *); // esi
  int v13; // eax
  void *v14; // eax
  void *v15; // ecx
  void *v17; // eax
  void *v18; // ecx
  unsigned int v19; // [esp+0h] [ebp-50h]
  const char *v20; // [esp+4h] [ebp-4Ch]
  int v21; // [esp+8h] [ebp-48h]
  void **p_lpMem; // [esp+14h] [ebp-3Ch] BYREF
  int v23; // [esp+18h] [ebp-38h] BYREF
  char v24; // [esp+1Ch] [ebp-34h]
  CRegistryVerbArray **v25; // [esp+20h] [ebp-30h]
  unsigned int v26; // [esp+24h] [ebp-2Ch] BYREF
  int v27; // [esp+28h] [ebp-28h] BYREF
  unsigned int v28; // [esp+2Ch] [ebp-24h] BYREF
  void *v29; // [esp+30h] [ebp-20h] BYREF
  void *v30; // [esp+34h] [ebp-1Ch] BYREF
  void *v31; // [esp+38h] [ebp-18h] BYREF
  void *lpMem; // [esp+3Ch] [ebp-14h] BYREF
  int v33; // [esp+4Ch] [ebp-4h]

  v25 = this;
  v1 = 0;
  v29 = 0;
  v33 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v29);
  Instance = (void *)CoCreateInstance(
                       &CLSID_SyncRootManager,
                       0,
                       1u,
                       &_GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad,
                       (LPVOID *)v2);
  v4 = Instance;
  if ( (int)Instance >= 0 )
  {
    v30 = 0;
    LOBYTE(v33) = 1;
    v5 = v29;
    v6 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v29 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
    v4 = (void *)v6(v6, v5, &v30);
    if ( (int)v4 >= 0
      && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v30 + 12))(
                         *(_DWORD *)(*(_DWORD *)v30 + 12),
                         v30,
                         &v28),
          (int)v4 >= 0) )
    {
      if ( v28 )
      {
        while ( 1 )
        {
          v31 = 0;
          LOBYTE(v33) = 2;
          v7 = v30;
          v8 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, int))(*(_DWORD *)v30 + 16);
          v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IStorageProviderInfo>>(&v31);
          v10 = (void *)v8(v8, v7, v1, &_GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2, v9);
          v4 = v10;
          if ( (int)v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
              v10,
              v19,
              v20,
              v21);
            goto LABEL_21;
          }
          lpMem = 0;
          v11 = *(_DWORD *)v31;
          v23 = 0;
          v24 = 1;
          v12 = *(int (__thiscall **)(_DWORD, void *, unsigned int *, int *, int *))(v11 + 124);
          p_lpMem = &lpMem;
          LOBYTE(v33) = 4;
          v13 = v12(v12, v31, &v26, &v23, &v27);
          LOBYTE(v33) = 3;
          v4 = (void *)v13;
          wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(&p_lpMem);
          if ( (int)v4 < 0 )
            break;
          v4 = (void *)CRegistryVerbArray::AddStateRepoVerbsHelper(
                         *v25,
                         &CLSID_AssocSyncRootShellElement,
                         v26,
                         (IID *)lpMem,
                         v27);
          if ( (int)v4 < 0 )
            break;
          v14 = lpMem;
          lpMem = 0;
          if ( v14 )
            operator delete[](v14);
          LOBYTE(v33) = 1;
          v15 = v31;
          if ( v31 )
          {
            v31 = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
          if ( ++v1 >= v28 )
            goto LABEL_15;
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
          v4,
          v19,
          v20,
          v21);
        v17 = lpMem;
        lpMem = 0;
        if ( v17 )
          operator delete[](v17);
LABEL_21:
        LOBYTE(v33) = 1;
        v18 = v31;
        if ( v31 )
        {
          v31 = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
      }
      else
      {
LABEL_15:
        v4 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        v4,
        v19,
        v20,
        v21);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      Instance,
      v19,
      v20,
      v21);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  return v4;
}
