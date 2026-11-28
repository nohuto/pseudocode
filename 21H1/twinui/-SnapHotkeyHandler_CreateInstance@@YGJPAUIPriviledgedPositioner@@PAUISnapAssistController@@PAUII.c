/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@ABU_GUID@@PAPAX@Z @ 0x100F43F2
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ @ 0x100F3FE0 (-PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ @ 0x100E4B5E (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F44E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotk.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Details@WRL@Microsoft@@YGJPAPAVHotkeyHandler@@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Z @ 0x100F46C6 (--$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@.c)
 */

void *__userpurge SnapHotkeyHandler_CreateInstance@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPriviledgedPositioner *a3,
        struct ISnapAssistController *a4,
        struct IImmersiveMonitorManager *a5,
        struct IApplicationViewCollection *a6,
        struct IImmersiveSettingsCache *a7,
        struct ITabletModeController *a8,
        struct IInputTracker *a9,
        const struct _GUID *a10,
        void **a11)
{
  struct IInputTracker *v11; // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, _DWORD **, GUID *, struct IInputTracker *); // esi
  int Interface; // eax
  int v16; // edx
  unsigned int v17; // [esp+0h] [ebp-14h]
  const char *v18; // [esp+4h] [ebp-10h]
  int v20; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v21; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v21 = 0;
  v11 = a9;
  v20 = a1;
  *(_DWORD *)a9 = 0;
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease((int *)&v21);
  v12 = (void *)Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
                  &v20,
                  &a3,
                  &a4,
                  &a5,
                  &a6,
                  &a7);
  if ( (int)v12 < 0 )
  {
    v16 = 521;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      v12,
      v17,
      v18,
      a2);
    goto LABEL_5;
  }
  v13 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IInputTracker *))**v21;
  if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::QueryInterface(
                  v21,
                  &_GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                  v11);
  else
    Interface = v13(**v21, v21, &_GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, v11);
  v12 = (void *)Interface;
  if ( Interface < 0 )
  {
    v16 = 522;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease((int *)&v21);
  return v12;
}
