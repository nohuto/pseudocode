/*
 * XREFs of CreateDataObjectFromShellItemArray @ 0x18033FE9C
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180027310 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x18033E510 (-Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ.c)
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033E690 (-GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033E770 (-GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180495E20 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHCreateDataObject @ 0x180018A30 (SHCreateDataObject.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CreateDataObjectFromShellItemArray(__int64 a1, __int64 a2, void **ppv)
{
  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             ppv);
  else
    return SHCreateDataObject(0LL, 0, 0LL, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, ppv);
}
