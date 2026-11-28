/*
 * XREFs of ?GetMostRecentApplication@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1040898B
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1040886A (-GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveAppl.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetMostRecentApplication@<eax>(
        DWORD a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        struct IImmersiveApplication **a5)
{
  HRESULT Service; // edi
  void *v7; // ecx
  IUnknown_vtbl *v8; // eax
  DWORD v9; // edi
  DWORD v10; // edi
  bool v11; // al
  void *v12; // ecx
  FILETIME FileTime2; // [esp+10h] [ebp-60h] BYREF
  FILETIME v15; // [esp+18h] [ebp-58h] BYREF
  FILETIME v16; // [esp+20h] [ebp-50h] BYREF
  FILETIME FileTime1; // [esp+28h] [ebp-48h] BYREF
  IUnknown_vtbl *v18; // [esp+30h] [ebp-40h] BYREF
  DWORD dwHighDateTime; // [esp+34h] [ebp-3Ch] BYREF
  void *ppvOut; // [esp+38h] [ebp-38h] BYREF
  _BYTE v21[16]; // [esp+3Ch] [ebp-34h] BYREF
  FILETIME v22; // [esp+4Ch] [ebp-24h]

  ppvOut = 0;
  a3->__vftable = 0;
  FileTime1.dwHighDateTime = a1;
  Service = IUnknown_QueryService(
              a2,
              &IID_IRealmActivationHistory,
              &_GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              &ppvOut);
  if ( Service >= 0 )
  {
    FileTime2.dwLowDateTime = 0;
    FileTime2.dwHighDateTime = 0;
    Service = (*(int (__thiscall **)(_DWORD, void *, int, FILETIME *))(*(_DWORD *)ppvOut + 16))(
                *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                ppvOut,
                2,
                &FileTime2);
    dwHighDateTime = FileTime1.dwHighDateTime;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&dwHighDateTime);
    if ( !dwHighDateTime )
    {
      v16.dwLowDateTime = 0;
      v16.dwHighDateTime = 0;
      if ( Service >= 0 )
        Service = (*(int (__thiscall **)(_DWORD, void *, int, FILETIME *))(*(_DWORD *)ppvOut + 16))(
                    *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                    ppvOut,
                    1,
                    &v16);
      FileTime1.dwLowDateTime = 0;
      FileTime1.dwHighDateTime = 0;
      if ( Service >= 0 )
      {
        Service = (*(int (__thiscall **)(_DWORD, void *, int, FILETIME *))(*(_DWORD *)ppvOut + 16))(
                    *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                    ppvOut,
                    4,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v16) > 0 )
        {
          v7 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
          }
          Service = IUnknown_QueryService(
                      a2,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &_GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      &ppvOut);
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&dwHighDateTime);
            Service = (*(int (__thiscall **)(_DWORD, _DWORD, DWORD *))(MEMORY[0] + 44))(
                        *(_DWORD *)(MEMORY[0] + 44),
                        0,
                        &dwHighDateTime);
          }
        }
      }
    }
    v8 = 0;
    v18 = 0;
    if ( Service >= 0 )
    {
      FileTime1.dwHighDateTime = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&FileTime1.dwHighDateTime);
      Service = IUnknown_QueryService(
                  a2,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&FileTime1.dwHighDateTime);
      if ( Service >= 0 )
      {
        v16.dwHighDateTime = 0;
        v9 = FileTime1.dwHighDateTime;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16.dwHighDateTime);
        Service = (*(int (__thiscall **)(_DWORD, DWORD, _DWORD, GUID *, GUID *, DWORD *))(*(_DWORD *)v9 + 36))(
                    *(_DWORD *)(*(_DWORD *)v9 + 36),
                    v9,
                    0,
                    &IID_IImmersiveWindowManager,
                    &_GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    &v16.dwHighDateTime);
        if ( Service >= 0 )
        {
          v10 = v16.dwHighDateTime;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
          Service = (*(int (__thiscall **)(_DWORD, DWORD, DWORD, IUnknown_vtbl **))(*(_DWORD *)v10 + 16))(
                      *(_DWORD *)(*(_DWORD *)v10 + 16),
                      v10,
                      dwHighDateTime,
                      &v18);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16.dwHighDateTime);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&FileTime1.dwHighDateTime);
      v8 = v18;
    }
    v15.dwLowDateTime = 0;
    v15.dwHighDateTime = 0;
    if ( Service >= 0 )
    {
      Service = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _BYTE *))v8->QueryInterface + 10))(
                  *((_DWORD *)v8->QueryInterface + 10),
                  v8,
                  v21);
      if ( Service >= 0 )
        v15 = v22;
    }
    v11 = CompareFileTime(&FileTime2, &v15) > 0;
    if ( Service >= 0 )
    {
      if ( v11 && dwHighDateTime )
        Service = -2147019873;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
        Service = 0;
        a3->__vftable = v18;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&dwHighDateTime);
  }
  v12 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return Service;
}
