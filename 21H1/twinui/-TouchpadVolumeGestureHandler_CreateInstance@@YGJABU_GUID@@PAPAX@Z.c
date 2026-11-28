/*
 * XREFs of ?TouchpadVolumeGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10101852
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E (-RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadGesture@@@Z @ 0x10100E5C (--$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft.c)
 */

void *__fastcall TouchpadVolumeGestureHandler_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // esi
  int v5; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  _DWORD **v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v8 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(&v8);
  if ( (int)v3 < 0 )
  {
    v5 = 217;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v3,
      v6,
      v7,
      (int)v8);
    goto LABEL_3;
  }
  v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v8)(
                 **v8,
                 v8,
                 &_GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8,
                 a2);
  if ( (int)v3 < 0 )
  {
    v5 = 218;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v3;
}
