/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadGesture@@@Z @ 0x10100E5C
 * Callers:
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10101852 (-TouchpadVolumeGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPosit.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@123@ABU_GUID@@PAPAX@Z @ 0x10100F67 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolume.c)
 *     ??0TouchpadVolumeGestureHandler@@QAE@XZ @ 0x10101018 (--0TouchpadVolumeGestureHandler@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(_DWORD *this)
{
  TouchpadVolumeGestureHandler *v2; // eax
  TouchpadVolumeGestureHandler *v3; // edi
  int v4; // esi

  *this = 0;
  v2 = (TouchpadVolumeGestureHandler *)operator new(0x38u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = TouchpadVolumeGestureHandler::TouchpadVolumeGestureHandler(v2);
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture>>(
         v3,
         &_GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603,
         this);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Release((int)v3);
  return v4;
}
