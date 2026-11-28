/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UAGJPBG00@Z @ 0x101C9BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z @ 0x100B13B5 (--$-0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x101C8FCC (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_4434598608959016841bbcdf817f728f_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_4434598608959016841bbcdf817f728f_@@@Z @ 0x101C91A2 (--$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

HRESULT __stdcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        PCWSTR sourceString,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v4; // esi
  HRESULT v5; // edi
  int v6; // ecx
  int v7; // ecx
  LPVOID v8; // edi
  void *v9; // ebx
  HSTRING *v10; // eax
  LPVOID v12; // [esp+Ch] [ebp-50h]
  LPVOID ppv; // [esp+10h] [ebp-4Ch] BYREF
  void *v14; // [esp+14h] [ebp-48h] BYREF
  HSTRING v15; // [esp+18h] [ebp-44h] BYREF
  HSTRING string; // [esp+30h] [ebp-2Ch] BYREF
  _BYTE v17[8]; // [esp+48h] [ebp-14h] BYREF
  int v18; // [esp+50h] [ebp-Ch] BYREF
  const unsigned __int16 **v19; // [esp+54h] [ebp-8h] BYREF

  Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(&v14);
  v4 = v14;
  if ( !v14 )
    return -2147024882;
  v14 = 0;
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v14);
  v18 = (int)&a3;
  v19 = &a4;
  v5 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_4434598608959016841bbcdf817f728f_>(
         &v14,
         (int)&v18);
  if ( v5 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)ImmersiveAutoPlay_DeviceAutoPlay_Start,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v5 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0, 1u, &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv);
    if ( v5 >= 0 )
    {
      v8 = ppv;
      v9 = v14;
      v12 = ppv;
      v10 = Windows::Internal::StringReference::StringReference(&v15, L"Windows.Device");
      v5 = (*(int (__thiscall **)(_DWORD, LPVOID, HSTRING, void *, HSTRING, void *, _DWORD, const unsigned __int16 ***))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v12,
             string,
             v4,
             *v10,
             v9,
             0,
             &v19);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)ImmersiveAutoPlay_DeviceAutoPlay_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v14);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
