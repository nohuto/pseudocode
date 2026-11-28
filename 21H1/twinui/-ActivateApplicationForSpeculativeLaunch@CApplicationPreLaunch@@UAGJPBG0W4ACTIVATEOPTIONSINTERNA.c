/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UAGJPBG0W4ACTIVATEOPTIONSINTERNAL@@KPAK@Z @ 0x100B1600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __stdcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        int a1,
        unsigned __int16 *a2,
        int a3,
        int a4,
        char a5,
        _DWORD *a6)
{
  IUnknown **v6; // eax
  HRESULT IsApplicationEligibleForPreLaunch; // ebx
  void *v8; // edi
  bool v9; // al
  void *v11; // [esp+8h] [ebp-10h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  bool v14; // [esp+17h] [ebp-1h] BYREF
  int v15; // [esp+2Ch] [ebp+14h]

  v15 = a4 | 0x3001002;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v6 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(&v11);
  IsApplicationEligibleForPreLaunch = IUnknown_QueryService(
                                        *v6,
                                        (const GUID *const)&SID_ImmersiveApplicationArrayService,
                                        &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                                        &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  if ( IsApplicationEligibleForPreLaunch >= 0 )
  {
    v13 = 0;
    v8 = ppvOut;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int *))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           a2,
           &v13) < 0 )
    {
LABEL_3:
      v9 = 1;
      v14 = 1;
      if ( (a5 & 2) == 0 )
      {
        IsApplicationEligibleForPreLaunch = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
                                              (CApplicationPreLaunch *)(a1 - 68),
                                              a2,
                                              &v14);
        v9 = v14;
      }
      if ( IsApplicationEligibleForPreLaunch >= 0 )
      {
        if ( v9 )
        {
          if ( (a5 & 1) == 0 )
            IsApplicationEligibleForPreLaunch = ActivateApplicationForLaunch((int)a2, a3, (int)a2, v15, 0, a6);
        }
        else
        {
          IsApplicationEligibleForPreLaunch = -2147024846;
        }
      }
      goto LABEL_9;
    }
    v11 = 0;
    IsApplicationEligibleForPreLaunch = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v13 + 28))(
                                          *(_DWORD *)(*(_DWORD *)v13 + 28),
                                          v13,
                                          &v11);
    if ( IsApplicationEligibleForPreLaunch >= 0 )
    {
      if ( !v11 )
        goto LABEL_3;
      IsApplicationEligibleForPreLaunch = -2147024713;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return IsApplicationEligibleForPreLaunch;
}
