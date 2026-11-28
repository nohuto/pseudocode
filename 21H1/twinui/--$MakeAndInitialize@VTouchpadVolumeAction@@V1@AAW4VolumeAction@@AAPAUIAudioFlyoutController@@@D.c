/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YGJPAPAVTouchpadVolumeAction@@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@Z @ 0x103B8A89
 * Callers:
 *     ?TouchpadVolumeAction_CreateInstance@@YGJW4VolumeAction@@PAUIAudioFlyoutController@@ABU_GUID@@PAPAX@Z @ 0x103B8D2D (-TouchpadVolumeAction_CreateInstance@@YGJW4VolumeAction@@PAUIAudioFlyoutController@@ABU_GUID@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@XZ @ 0x103B84ED (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
        int **a1,
        int *a2,
        int *a3)
{
  int v3; // ebx
  int *v5; // eax
  int *v6; // esi
  int v8; // [esp-4h] [ebp-18h]
  int *v9; // [esp+Ch] [ebp-8h] BYREF
  int **v10; // [esp+10h] [ebp-4h]

  v3 = 0;
  v10 = a1;
  *a1 = 0;
  v5 = (int *)operator new(0x14u);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(v5);
  *v6 = (int)&TouchpadVolumeAction::`vftable';
  v6[4] = 0;
  v9 = v6;
  v8 = *a3;
  v6[3] = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(v6 + 4, v8);
  (*(void (__thiscall **)(_DWORD, int *))(*v6 + 4))(*(_DWORD *)(*v6 + 4), v6);
  *v10 = v6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v3;
}
