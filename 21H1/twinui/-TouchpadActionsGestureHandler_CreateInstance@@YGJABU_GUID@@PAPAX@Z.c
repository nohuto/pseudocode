/*
 * XREFs of ?TouchpadActionsGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10101982
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E (-RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@123@ABU_GUID@@PAPAX@Z @ 0x10100EC7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadAction.c)
 *     ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTouchpadActionsGestureHandler@@@Z @ 0x101019D4 (--$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTouch.c)
 */

void *__fastcall TouchpadActionsGestureHandler_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  *a2 = 0;
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,TouchpadActionsGestureHandler,>(&v10);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      104,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  else
  {
    v5 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>>(
                   v10,
                   &_GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6,
                   a2);
    v4 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        105,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
        v5,
        v8,
        v9,
        v10);
  }
  v6 = v10;
  if ( v10 )
  {
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release(v6);
  }
  return v4;
}
