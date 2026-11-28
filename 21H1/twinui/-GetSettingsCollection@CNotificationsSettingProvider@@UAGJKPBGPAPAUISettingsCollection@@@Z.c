/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035CA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AAEJXZ @ 0x1035CD17 (-_Initialize@CNotificationsSettingProvider@@AAEJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AAEJPAPAG@Z @ 0x1035CD9F (-_LoadDescription@CNotificationsSettingProvider@@AAEJPAPAG@Z.c)
 */

HRESULT __stdcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  HRESULT v4; // edi
  int v5; // eax
  CNotificationsSettingProvider *v6; // ecx
  int v7; // ecx
  struct ISettingsCollection *v8; // eax
  int v10; // [esp+8h] [ebp-14h] BYREF
  unsigned __int16 *v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF
  LPVOID v14; // [esp+18h] [ebp-4h] BYREF

  v12 = 0;
  *a4 = 0;
  v10 = 0;
  ppv = 0;
  v14 = 0;
  v11 = 0;
  if ( a3 )
  {
    v4 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 16));
    if ( v4 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, int, int *))(**((_DWORD **)this + 4) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 4) + 12),
             *((_DWORD *)this + 4),
             a3,
             4,
             &v12);
      v4 = v5;
      if ( v5 >= 0 )
      {
        if ( v5 == 1 )
          v4 = -2147024809;
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          v4 = CoCreateInstance(&CLSID_SettingsCollection, 0, 1u, &_GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
          if ( v4 >= 0 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
            v4 = CoCreateInstance(&CLSID_BooleanSetting, 0, 1u, &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v14);
            if ( v4 >= 0 )
            {
              v4 = CNotificationsSettingProvider::_LoadDescription(v6, &v11);
              if ( v4 >= 0 )
              {
                v4 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_DWORD *)v14 + 12))(
                       *(_DWORD *)(*(_DWORD *)v14 + 12),
                       v14,
                       a3,
                       v11,
                       v11);
                if ( v4 >= 0 )
                {
                  v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)v14 + 52))(
                         *(_DWORD *)(*(_DWORD *)v14 + 52),
                         v14,
                         v12);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *, int *))(**((_DWORD **)this + 4) + 16))(
                           *(_DWORD *)(**((_DWORD **)this + 4) + 16),
                           *((_DWORD *)this + 4),
                           4,
                           &v12,
                           &v10);
                    if ( v4 >= 0 )
                    {
                      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, bool))(*(_DWORD *)v14 + 32))(
                             *(_DWORD *)(*(_DWORD *)v14 + 32),
                             v14,
                             v12,
                             v10 != 0);
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                        McTemplateU0zq_EventWriteTransfer(
                          v7,
                          (const EVENT_DESCRIPTOR *)&Permissions_SettingEnabled,
                          a3,
                          v12 != 0);
                      if ( v4 >= 0 )
                      {
                        (*(void (__thiscall **)(_DWORD, LPVOID, LPVOID))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          v14);
                        v8 = (struct ISettingsCollection *)ppv;
                        ppv = 0;
                        *a4 = v8;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
