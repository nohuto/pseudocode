/*
 * XREFs of ?_Initialize@CNotificationsSettingProvider@@AAEJXZ @ 0x1035CD17
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C930 (-ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035CA40 (-GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UAGJKPBGPAH@Z @ 0x1035CC90 (-IsSupported@CNotificationsSettingProvider@@UAGJKPBGPAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CNotificationsSettingProvider::_Initialize(CNotificationsSettingProvider *this)
{
  HRESULT Instance; // esi
  int *v3; // eax
  int v4; // esi

  Instance = 0;
  if ( !*((_BYTE *)this + 60) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
    if ( !*((_BYTE *)this + 60) )
    {
      v3 = (int *)((char *)this + 32);
      if ( *((_DWORD *)this + 8) )
      {
LABEL_8:
        *((_BYTE *)this + 60) = 1;
        goto LABEL_9;
      }
      if ( !*((_DWORD *)this + 7) )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
        Instance = CoCreateInstance(
                     &_GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                     0,
                     0x15u,
                     &_GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                     (LPVOID *)this + 7);
        if ( Instance < 0 )
          goto LABEL_9;
        v3 = (int *)((char *)this + 32);
      }
      v4 = *((_DWORD *)this + 7);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
      Instance = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 24))(
                   *(_DWORD *)(*(_DWORD *)v4 + 24),
                   v4,
                   (char *)this + 32);
      if ( Instance >= 0 )
        goto LABEL_8;
    }
LABEL_9:
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  }
  return Instance;
}
