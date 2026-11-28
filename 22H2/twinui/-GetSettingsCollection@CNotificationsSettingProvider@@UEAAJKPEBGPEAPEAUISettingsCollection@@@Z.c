/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180365C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801648A8 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x180365FA4 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x180366088 (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  HRESULT v7; // ebx
  CNotificationsSettingProvider *v8; // rcx
  __int64 v9; // rcx
  struct ISettingsCollection *v10; // rax
  LPVOID v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+30h] BYREF
  int v16; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v15 = 0;
  v16 = 0;
  ppv = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  if ( a3 )
  {
    v7 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 3)
                                                                                                + 24LL))(
             *((_QWORD *)this + 3),
             a3,
             4LL,
             &v15);
      if ( v7 >= 0 )
      {
        if ( v7 == 1 )
          v7 = -2147024809;
        if ( v7 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v7 = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
          if ( v7 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            v7 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v12);
            if ( v7 >= 0 )
            {
              v7 = CNotificationsSettingProvider::_LoadDescription(v8, &v14);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v12 + 24LL))(
                       v12,
                       a3,
                       v14,
                       v14);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v12 + 104LL))(v12, v15);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**((_QWORD **)this + 3)
                                                                                           + 32LL))(
                           *((_QWORD *)this + 3),
                           4LL,
                           &v15,
                           &v16);
                    if ( v7 >= 0 )
                    {
                      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)v12 + 64LL))(v12, v15, v16 != 0);
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                        McTemplateU0zq_EventWriteTransfer(v9, &Permissions_SettingEnabled, a3, v15 != 0);
                      if ( v7 >= 0 )
                      {
                        (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v12);
                        v10 = (struct ISettingsCollection *)ppv;
                        ppv = 0LL;
                        *a4 = v10;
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
    v7 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
