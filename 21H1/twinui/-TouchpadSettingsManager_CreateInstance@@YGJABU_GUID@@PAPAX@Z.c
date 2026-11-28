/*
 * XREFs of ?TouchpadSettingsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x101017F0
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ @ 0x101036B0 (-RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureComponentSettingsManager@@@Z @ 0x10101086 (--$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@De.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10101110 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10101110.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ @ 0x1011FEC7 (-InternalRelease@-$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__fastcall TouchpadSettingsManager_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // esi
  int (__stdcall *v4)(int, int, int); // esi
  int Interface; // eax
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int (__stdcall ***v10)(int, int, int); // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager>::InternalRelease(&v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadGestureComponentSettingsManager,>(&v10);
  if ( (int)v3 < 0 )
  {
    v7 = 401;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      v3,
      v8,
      v9,
      (int)v10);
    goto LABEL_5;
  }
  v4 = **v10;
  if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                  (int)v10,
                  (int)&_GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
                  (int)a2);
  else
    Interface = ((int (__thiscall *)(int (__stdcall *)(int, int, int), int (__stdcall ***)(int, int, int), GUID *, _DWORD *))v4)(
                  **v10,
                  v10,
                  &_GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
                  a2);
  v3 = (void *)Interface;
  if ( Interface < 0 )
  {
    v7 = 402;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager>::InternalRelease(&v10);
  return v3;
}
