/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035AF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@PAPAUIBooleanSetting@@@Z @ 0x1035A93C (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsent.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@PAPAUIBooleanSetting@@@Z @ 0x1035AB77 (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@PA.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z @ 0x1035AC03 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CGJPBGPAPAG@Z @ 0x1035AD4E (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CGJPBGPAPAG@Z.c)
 */

HRESULT __stdcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  CDeviceSettingsProvider *v4; // ebx
  int v5; // ecx
  HRESULT v6; // esi
  unsigned int v7; // edi
  const unsigned __int16 *v8; // esi
  int v9; // ecx
  int v10; // eax
  HRESULT CapabilityNameFromModelID; // eax
  int *v12; // edi
  int v13; // esi
  _DWORD *v14; // eax
  bool v15; // bl
  bool v16; // zf
  int v17; // eax
  HRESULT v18; // eax
  struct ISettingsCollection *v19; // eax
  LPVOID ppv; // [esp+1Ch] [ebp-18h] BYREF
  int v22; // [esp+20h] [ebp-14h] BYREF
  unsigned int v23; // [esp+24h] [ebp-10h]
  const unsigned __int16 *v24; // [esp+28h] [ebp-Ch]
  unsigned int v25; // [esp+2Ch] [ebp-8h] BYREF
  _DWORD *v26; // [esp+30h] [ebp-4h]

  if ( a3 && a4 && (v4 = this, *((_BYTE *)this + 12)) && *((_DWORD *)this + 5) == a2 )
  {
    *a4 = 0;
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v6 = CoCreateInstance(&CLSID_SettingsCollection, 0, 1u, &_GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
    if ( v6 >= 0 )
    {
      v25 = *((_DWORD *)this + 8);
      v26 = (_DWORD *)((char *)this + 36);
      v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (unsigned int)this + 36,
             (unsigned int *)this,
             (unsigned int *)v6,
             v25,
             v5);
      if ( v6 >= 0 )
      {
        *((_DWORD *)this + 10) = v25;
        v7 = 0;
        v23 = 0;
        if ( *((_DWORD *)this + 8) )
        {
          v8 = 0;
          v24 = 0;
          while ( 1 )
          {
            v9 = *((_DWORD *)v4 + 7);
            v10 = *(_DWORD *)((char *)v8 + v9 + 4);
            if ( !v10 )
              break;
            if ( v10 == 1 )
            {
              CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                                            *(const OLECHAR **)((char *)v8 + v9),
                                            (_DWORD *)(*((_DWORD *)v4 + 9) + 4 * v7));
              goto LABEL_13;
            }
LABEL_22:
            ++v7;
            v8 += 10;
            v23 = v7;
            v24 = v8;
            if ( v7 >= *((_DWORD *)v4 + 8) )
              goto LABEL_23;
          }
          CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                                        (HSTRING *)v4,
                                        *(wchar_t **)((char *)v8 + v9),
                                        (unsigned __int16 **)(*((_DWORD *)v4 + 9) + 4 * v7));
LABEL_13:
          if ( CapabilityNameFromModelID >= 0 )
          {
            v22 = 0;
            v12 = (int *)ppv;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            v13 = *v12;
            v14 = (_DWORD *)(4 * v23 + *v26);
            v25 = 4 * v23;
            v15 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, int *))(v13 + 24))(
                    *(_DWORD *)(v13 + 24),
                    v12,
                    *v14,
                    &v22) >= 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            v8 = v24;
            v16 = !v15;
            v4 = this;
            if ( v16 )
            {
              v17 = *((_DWORD *)this + 7);
              v22 = 0;
              if ( *(_DWORD *)((char *)v24 + v17 + 4) )
              {
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
                v18 = CDeviceSettingsProvider::CreateSettingForModelCapability(
                        *(_DWORD *)(v25 + *((_DWORD *)this + 9)),
                        v25 + *((_DWORD *)this + 9),
                        *(_DWORD *)((char *)v8 + *((_DWORD *)this + 7) + 12),
                        &v22);
              }
              else
              {
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
                v18 = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                        v8,
                        *(_DWORD *)(v25 + *((_DWORD *)this + 9)),
                        *(wchar_t **)((char *)v8 + *((_DWORD *)this + 7)),
                        *(_DWORD *)((char *)v8 + *((_DWORD *)this + 7) + 12),
                        &v22);
              }
              if ( v18 >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                  ppv,
                  v22);
                v8 = v24;
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            }
            v7 = v23;
          }
          goto LABEL_22;
        }
LABEL_23:
        v25 = 0;
        v6 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 16))(
               *(_DWORD *)(*(_DWORD *)ppv + 16),
               ppv,
               &v25);
        if ( v6 >= 0 )
        {
          if ( v25 )
          {
            v6 = 0;
            v19 = (struct ISettingsCollection *)ppv;
            ppv = 0;
            *a4 = v19;
          }
          else
          {
            v6 = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv = 0;
    v6 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v6;
}
