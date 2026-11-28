/*
 * XREFs of ?InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100F447A
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ @ 0x100F3FE0 (-PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F44E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotk.c)
 *     ??$MakeAndInitialize@VInputTracker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVInputTracker@@@Z @ 0x100F454F (--$MakeAndInitialize@VInputTracker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVInputTracker@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ @ 0x1012343A (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__fastcall InputTracker_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // eax
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD **, GUID *, _DWORD *); // esi
  void *Interface; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  _DWORD **v11; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v11 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v11);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<InputTracker,InputTracker,>(&v11);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      54,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\inputtracker.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  else
  {
    v5 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v11;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::QueryInterface )
      Interface = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::QueryInterface(
                            v11,
                            &_GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                            a2);
    else
      Interface = (void *)v5(**v11, v11, &_GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, a2);
    v4 = Interface;
    if ( (int)Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        55,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\inputtracker.cpp",
        Interface,
        v8,
        v9,
        v10);
  }
  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v11);
  return v4;
}
