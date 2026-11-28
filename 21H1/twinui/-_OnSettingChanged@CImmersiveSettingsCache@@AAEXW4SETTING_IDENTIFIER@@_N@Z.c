/*
 * XREFs of ?_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z @ 0x10356D49
 * Callers:
 *     ?OnSettingChanged@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@@Z @ 0x10356CD0 (-OnSettingChanged@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z @ 0x100F3D3D (-_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d3079ce74bcf7bd2739b44f0860f643___ @ 0x1035693F (Windows--Internal--ComTaskPool--QueueTask__lambda_5d3079ce74bcf7bd2739b44f0860f643___.c)
 */

void __thiscall CImmersiveSettingsCache::_OnSettingChanged(int this, int a2, char a3)
{
  WPARAM v4; // [esp-8h] [ebp-24h]
  LPARAM v5; // [esp+0h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-14h] BYREF
  struct IObjectArray *v7; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+10h] [ebp-Ch] BYREF
  struct IObjectArray *v9; // [esp+14h] [ebp-8h] BYREF
  bool v10; // [esp+1Bh] [ebp-1h] BYREF

  CImmersiveSettingsCache::_ComputeSetting(this, a2, &v10);
  if ( a3 && v10 )
  {
    HIDWORD(v4) = L"SettingsCacheChangeMessage";
    LODWORD(v4) = 0;
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, v4, v5);
    v9 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v9);
    if ( CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(this + 80), &v9) >= 0
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, int *))v9->lpVtbl->GetCount)(
           v9->lpVtbl->GetCount,
           v9,
           &v8) >= 0 )
    {
      if ( v8 )
      {
        v6 = a2;
        v7 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
        Windows::Internal::ComTaskPool::QueueTask__lambda_5d3079ce74bcf7bd2739b44f0860f643___(
          *(_DWORD *)(this + 104),
          &v6);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v7);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v9);
  }
}
