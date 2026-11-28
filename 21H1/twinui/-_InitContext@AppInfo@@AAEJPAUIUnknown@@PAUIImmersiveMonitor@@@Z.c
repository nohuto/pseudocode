/*
 * XREFs of ?_InitContext@AppInfo@@AAEJPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FF9FF
 * Callers:
 *     ?_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FFF50 (-_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1040886A (-GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveAppl.c)
 */

HRESULT __userpurge AppInfo::_InitContext@<eax>(
        AppInfo *this@<ecx>,
        int a2@<edi>,
        struct IUnknown *punk,
        struct IImmersiveMonitor *a4)
{
  HRESULT ApplicationWithTargetingIndicator; // esi
  IUnknown_vtbl *v6; // edi
  int v7; // eax
  IUnknown_vtbl *v8; // esi
  void *v9; // esi
  IUnknown_vtbl *v10; // edi
  struct IImmersiveMonitor *v13; // [esp+0h] [ebp-1Ch]
  struct IImmersiveApplication **v14; // [esp+4h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-10h] BYREF
  void *ppvOut; // [esp+10h] [ebp-Ch] BYREF
  int v17; // [esp+14h] [ebp-8h] BYREF
  struct IUnknown v18; // [esp+18h] [ebp-4h] BYREF

  v18.__vftable = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  ApplicationWithTargetingIndicator = GetApplicationWithTargetingIndicator(&v18, v13, v14);
  if ( ApplicationWithTargetingIndicator >= 0 )
  {
    v15 = 0;
    v6 = v18.__vftable;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, GUID *, int *, int))v6->QueryInterface + 3))(
           *((_DWORD *)v6->QueryInterface + 3),
           v6,
           0,
           &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v15,
           a2) >= 0 )
    {
      v7 = v15;
      *((_DWORD *)this + 2) = 1;
      if ( (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v7 + 16))(
             *(_DWORD *)(*(_DWORD *)v7 + 16),
             v7,
             (char *)this + 12) >= 0 )
      {
        v8 = v18.__vftable;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 36);
        *((_DWORD *)this + 10) = -1;
        *((_DWORD *)this + 11) = -1;
        if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, char *))v8->QueryInterface + 4))(
               *((_DWORD *)v8->QueryInterface + 4),
               v8,
               (char *)this + 36) >= 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
          SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 9),
            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)this + 12);
        }
      }
    }
    *((_DWORD *)this + 4) = *((_DWORD *)this + 3);
    ApplicationWithTargetingIndicator = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *))v18.QueryInterface + 9))(
                                          *((_DWORD *)v18.QueryInterface + 9),
                                          v18.__vftable);
    if ( ApplicationWithTargetingIndicator >= 0 )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      ApplicationWithTargetingIndicator = IUnknown_QueryService(
                                            punk,
                                            &IID_IImmersiveApplicationManager,
                                            &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                            &ppvOut);
      if ( ApplicationWithTargetingIndicator >= 0 )
      {
        v9 = ppvOut;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
        ApplicationWithTargetingIndicator = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)v9 + 16))(
                                              *(_DWORD *)(*(_DWORD *)v9 + 16),
                                              v9,
                                              &v18);
        if ( ApplicationWithTargetingIndicator >= 0 )
        {
          v17 = 0;
          v10 = v18.__vftable;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          ApplicationWithTargetingIndicator = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, GUID *, int *))v10->QueryInterface
                                               + 3))(
                                                *((_DWORD *)v10->QueryInterface + 3),
                                                v10,
                                                0,
                                                &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                                                &v17);
          if ( ApplicationWithTargetingIndicator >= 0 )
            ApplicationWithTargetingIndicator = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v17 + 16))(
                                                  *(_DWORD *)(*(_DWORD *)v17 + 16),
                                                  v17,
                                                  (char *)this + 16);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        }
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  return ApplicationWithTargetingIndicator;
}
