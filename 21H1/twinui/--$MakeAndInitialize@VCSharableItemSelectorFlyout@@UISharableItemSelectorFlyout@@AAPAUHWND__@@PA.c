/*
 * XREFs of ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YGJPAPAUISharableItemSelectorFlyout@@AAPAUHWND__@@$$QAPAUIDataTransferBroker@@$$QAPAUIShellTaskScheduler@@$$QAPAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1037CC8D
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8 (-_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@123@ABU_GUID@@PAPAX@Z @ 0x1037CA0F (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSe.c)
 *     ??0CSharableItemSelectorFlyout@@QAE@XZ @ 0x1037CD90 (--0CSharableItemSelectorFlyout@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QAEJPAUHWND__@@PAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAUISharableItemSelectorFlyoutCallback@@@Z @ 0x10380836 (-RuntimeClassInitialize@CSharableItemSelectorFlyout@@QAEJPAUHWND__@@PAUIDataTransferBroker@@PAUI.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
        _DWORD *a1,
        HWND *a2,
        struct IDataTransferBroker **a3,
        struct IShellTaskScheduler **a4,
        struct ISharableItemSelectorFlyoutCallback **a5)
{
  CSharableItemSelectorFlyout *v7; // eax
  int v8; // esi
  CSharableItemSelectorFlyout *v9; // edi

  *a1 = 0;
  v7 = (CSharableItemSelectorFlyout *)operator new(0x34u);
  if ( !v7 )
    return -2147024882;
  v9 = CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(v7);
  v8 = CSharableItemSelectorFlyout::RuntimeClassInitialize(v9, *a2, *a3, *a4, *a5);
  if ( v8 >= 0 )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>>(
           v9,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release((int)v9);
  return v8;
}
