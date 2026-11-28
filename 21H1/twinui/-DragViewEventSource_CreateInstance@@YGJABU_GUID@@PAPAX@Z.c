/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10110D7D
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10110C90 (-SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x10110F47 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventS.c)
 *     ??$Make@VDragViewEventSource@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VDragViewEventSource@@@12@XZ @ 0x10110FD2 (--$Make@VDragViewEventSource@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VDragViewEventSource@@@12.c)
 */

int __fastcall DragViewEventSource_CreateInstance(int a1, int a2)
{
  int v3; // esi
  int v4; // edi
  int v6; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::Details::Make<DragViewEventSource,>(&v9);
  v3 = v9;
  if ( v9 )
  {
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>>(
           v9,
           &_GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9,
           a2);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_4;
    }
    v6 = 783;
  }
  else
  {
    v4 = -2147024882;
    v6 = 782;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (void *)v4,
    v7,
    v8,
    v9);
  v3 = v9;
LABEL_4:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(v3);
  return v4;
}
