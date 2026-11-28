/*
 * XREFs of ?TouchpadMediaAction_CreateInstance@@YGJW4MediaPlaybackCommands@@ABU_GUID@@PAPAX@Z @ 0x103B8A11
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadAction@@@Z @ 0x103B7B40 (-GetAction@TouchpadActionsManager@@UBGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadMediaAction@@V1@AAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@@YGJPAPAVTouchpadMediaAction@@AAW4MediaPlaybackCommands@@@Z @ 0x103B87C9 (--$MakeAndInitialize@VTouchpadMediaAction@@V1@AAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@.c)
 */

void *__thiscall TouchpadMediaAction_CreateInstance(void *this, _DWORD *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  _DWORD **v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v9 = 0;
  v8 = (int)this;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadMediaAction,TouchpadMediaAction,enum MediaPlaybackCommands &>(
                 &v9,
                 &v8);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v9)(
                   **v9,
                   v9,
                   &_GUID_f4432814_d2e0_4eef_b182_7edcabc442ff,
                   a2);
    v3 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        84,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
        v4,
        v6,
        v7,
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      83,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
      v2,
      v6,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v3;
}
