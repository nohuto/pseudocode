/*
 * XREFs of ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180392400
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180392504 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_180392504.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800860A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x1803927F0 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180397ACC (-RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@P.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
        CSharableItemSelectorFlyout **a1,
        HWND *a2,
        struct IDataTransferBroker **a3,
        struct IShellTaskScheduler **a4,
        struct ISharableItemSelectorFlyoutCallback **a5)
{
  CSharableItemSelectorFlyout *v9; // rax
  int v10; // edi
  CSharableItemSelectorFlyout *v11; // rbx
  volatile int *v12; // rdx
  const GUID *v13; // rcx

  *a1 = 0LL;
  v9 = (CSharableItemSelectorFlyout *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(v9);
    v10 = CSharableItemSelectorFlyout::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5);
    if ( v10 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_ef2a83b3_5f5b_462d_94ac_ef582982225a, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v11;
        (*(void (__fastcall **)(CSharableItemSelectorFlyout *))(*(_QWORD *)v11 + 8LL))(v11);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v13, v13) )
      {
        *a1 = v11;
        v10 = 0;
        (*(void (__fastcall **)(CSharableItemSelectorFlyout *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      else
      {
        v10 = -2147467262;
      }
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
        (__int64)v11,
        v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
