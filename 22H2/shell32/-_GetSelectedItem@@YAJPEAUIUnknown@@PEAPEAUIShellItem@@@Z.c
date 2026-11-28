/*
 * XREFs of ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180284D00
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18027E2D0 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802804A0 (-Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1800063A8 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     GetSelectionFromSite @ 0x18010F7C4 (GetSelectionFromSite.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18020BFD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetSelectedItem(struct IUnknown *a1, struct IShellItem **a2)
{
  int SelectionFromSite; // ebx
  struct IShellItemArray *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  SelectionFromSite = GetSelectionFromSite(a1, &v5);
  if ( SelectionFromSite >= 0 )
  {
    SelectionFromSite = IShellItemArray_GetEstimatedCount(v5, &v6);
    if ( SelectionFromSite >= 0 )
    {
      if ( v6 == 1 )
        SelectionFromSite = _GetLinkTargetFromFirstItem(v5, a2);
      else
        SelectionFromSite = -2147467259;
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)SelectionFromSite;
}
