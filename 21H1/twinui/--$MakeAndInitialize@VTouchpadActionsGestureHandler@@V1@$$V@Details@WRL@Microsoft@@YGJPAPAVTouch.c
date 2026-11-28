/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVTouchpadActionsGestureHandler@@@Z @ 0x101019D4
 * Callers:
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10101982 (-TouchpadActionsGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@WRL@Microsoft@@QAE@XZ @ 0x10101A29 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadActionsGestureHandler@@UITou.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,TouchpadActionsGestureHandler,>(
        _DWORD *this)
{
  int v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // esi

  v2 = 0;
  *this = 0;
  v3 = operator new(0x24u, (const struct std::nothrow_t *)std::nothrow);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>(v3);
  *v4 = &TouchpadActionsGestureHandler::`vftable'{for `ITouchpadActionsGestureHandler'};
  v4[1] = &TouchpadActionsGestureHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>'};
  v4[4] = 0;
  v4[5] = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef(v4);
  *this = v4;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release((int)v4);
  return v2;
}
