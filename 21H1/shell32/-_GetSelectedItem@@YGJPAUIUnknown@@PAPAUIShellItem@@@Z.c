/*
 * XREFs of ?_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z @ 0x69A9D8E4
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69A98210 (-EnumSubCommands@COpenWithExplorerCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99E40 (-Invoke@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _GetSelectionFromSite@8 @ 0x698B13BB (_GetSelectionFromSite@8.c)
 *     ?_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z @ 0x698B3D09 (-_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

HRESULT __fastcall _GetSelectedItem(IUnknown *a1, struct IShellItem *a2)
{
  HRESULT SelectionFromSite; // esi
  int v5; // [esp+10h] [ebp-18h]
  _DWORD **v6[5]; // [esp+14h] [ebp-14h] BYREF

  a2->lpVtbl = 0;
  v6[0] = 0;
  v6[4] = 0;
  SelectionFromSite = GetSelectionFromSite(a1, v6);
  if ( SelectionFromSite >= 0 )
  {
    SelectionFromSite = IShellItemArray_GetEstimatedCount(v6[0]);
    if ( SelectionFromSite >= 0 )
    {
      if ( v5 == 1 )
        SelectionFromSite = _GetLinkTargetFromFirstItem((int)v6[0], a2);
      else
        SelectionFromSite = -2147467259;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return SelectionFromSite;
}
