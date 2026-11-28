/*
 * XREFs of ?DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10111207
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10110C90 (-SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z @ 0x101110B0 (-Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x1011124A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracke.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101112B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ??$Make@VDragViewTracker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x10111303 (--$Make@VDragViewTracker@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VDragViewTracker@@@12@XZ.c)
 */

int __fastcall DragViewTracker_CreateInstance(int a1, _DWORD *a2)
{
  int v3; // esi
  void *v4; // eax
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  Microsoft::WRL::Details::Make<DragViewTracker,>(&v9);
  v3 = v9;
  if ( v9 )
  {
    v4 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>>(
                   v9,
                   &_GUID_924cae84_12c0_4f00_9ed6_9ec910300e96,
                   a2);
    v5 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        213,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        v4,
        v7,
        v8,
        v9);
      v3 = v9;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(v3);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      212,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)0x8007000E,
      v7,
      v8,
      0);
  }
  return v5;
}
