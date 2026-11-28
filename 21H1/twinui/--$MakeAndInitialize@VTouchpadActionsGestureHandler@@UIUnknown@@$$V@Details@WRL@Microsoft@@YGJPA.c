/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103B78AF
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103B79C0 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UAGJPAU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@123@ABU_GUID@@PAPAX@Z @ 0x10100EC7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadAction.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@WRL@Microsoft@@QAE@XZ @ 0x10101A29 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadActionsGestureHandler@@UITou.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = operator new(0x24u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>(v2);
  *v3 = &TouchpadActionsGestureHandler::`vftable'{for `ITouchpadActionsGestureHandler'};
  v3[4] = 0;
  v3[5] = 0;
  v3[1] = &TouchpadActionsGestureHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>'};
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>>(
         (int)v3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release((int)v3);
  return v4;
}
