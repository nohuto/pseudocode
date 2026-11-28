/*
 * XREFs of _CreateDataObjectFromShellItemArray@12 @ 0x69B31350
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780 (-GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UAGJXZ @ 0x69B2FF20 (-Execute@CCommandStoreShimOverIContextMenuCB@@UAGJXZ.c)
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B30040 (-GetState@CCommandStoreShimOverIContextMenuCB@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CExplorerCommandOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B300F0 (-GetState@CExplorerCommandOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C39630 (-GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 */

HRESULT __thiscall CreateDataObjectFromShellItemArray(void *this, void **ppv)
{
  if ( this )
    return (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
             *(_DWORD *)(*(_DWORD *)this + 12),
             this,
             0,
             &BHID_DataObject,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             ppv);
  else
    return SHCreateDataObject(0, 0, 0, 0, &_GUID_0000010e_0000_0000_c000_000000000046, ppv);
}
