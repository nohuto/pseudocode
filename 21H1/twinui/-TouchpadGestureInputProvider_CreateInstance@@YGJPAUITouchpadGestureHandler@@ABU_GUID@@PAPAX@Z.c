/*
 * XREFs of ?TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z @ 0x100EB00F
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ @ 0x100EAF60 (-PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Z @ 0x100EB080 (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchp.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100EB120 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpad.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EEE5 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall TouchpadGestureInputProvider_CreateInstance(
        struct ITouchpadGestureHandler *a1,
        const struct _GUID *a2,
        void **a3)
{
  void *v3; // esi
  int Interface; // eax
  int v6; // edx
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  _DWORD v10[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v10[0] = 0;
  v10[3] = 0;
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>();
  if ( (int)v3 < 0 )
  {
    v6 = 296;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v3,
      v7,
      v8,
      v9);
    goto LABEL_5;
  }
  if ( **(_DWORD (__stdcall ***)(_DWORD, _DWORD, _DWORD))v10[0] == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface(
                  v10[0],
                  &_GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                  a1);
  else
    Interface = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct ITouchpadGestureHandler *))v10[0])(
                  **(_DWORD **)v10[0],
                  v10[0],
                  &_GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                  a1);
  v3 = (void *)Interface;
  if ( Interface < 0 )
  {
    v6 = 297;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(v10);
  return v3;
}
