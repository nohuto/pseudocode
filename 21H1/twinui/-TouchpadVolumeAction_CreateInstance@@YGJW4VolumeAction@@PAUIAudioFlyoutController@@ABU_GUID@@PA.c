/*
 * XREFs of ?TouchpadVolumeAction_CreateInstance@@YGJW4VolumeAction@@PAUIAudioFlyoutController@@ABU_GUID@@PAPAX@Z @ 0x103B8D2D
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadAction@@@Z @ 0x103B7B40 (-GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YGJPAPAVTouchpadVolumeAction@@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@Z @ 0x103B8A89 (--$MakeAndInitialize@VTouchpadVolumeAction@@V1@AAW4VolumeAction@@AAPAUIAudioFlyoutController@@@D.c)
 */

void *__fastcall TouchpadVolumeAction_CreateInstance(int a1, int a2, int a3, _DWORD *a4)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch] BYREF
  int v11; // [esp+Ch] [ebp-8h] BYREF
  int *v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v12 = 0;
  v11 = a2;
  v10 = 1;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
                 &v12,
                 &v10,
                 &v11);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, GUID *, _DWORD *))*v12)(
                   *(_DWORD *)*v12,
                   v12,
                   &_GUID_f4432814_d2e0_4eef_b182_7edcabc442ff,
                   a4);
    v5 = v6;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        81,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v5;
}
