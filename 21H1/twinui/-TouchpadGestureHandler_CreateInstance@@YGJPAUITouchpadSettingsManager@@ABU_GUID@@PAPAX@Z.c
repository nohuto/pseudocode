/*
 * XREFs of ?TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z @ 0x100EB3E3
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ @ 0x100EAF60 (-PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Z @ 0x100EB449 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsMa.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100EB4F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100EB4F0.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__userpurge TouchpadGestureHandler_CreateInstance@<eax>(
        const char *a1@<ecx>,
        struct ITouchpadSettingsManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v4; // esi
  int Interface; // eax
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h] BYREF
  _DWORD **v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  v9 = a1;
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v10);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
                 &v10,
                 &v9);
  if ( (int)v4 < 0 )
  {
    v7 = 317;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v4,
      v8,
      v9,
      (int)v10);
    goto LABEL_5;
  }
  if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface(
                  v10,
                  &_GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
                  a2);
  else
    Interface = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct ITouchpadSettingsManager *))**v10)(
                  **v10,
                  v10,
                  &_GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
                  a2);
  v4 = (void *)Interface;
  if ( Interface < 0 )
  {
    v7 = 318;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v10);
  return v4;
}
