/*
 * XREFs of ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD
 * Callers:
 *     ??1CImageData@@EAE@XZ @ 0x698A5FD2 (--1CImageData@@EAE@XZ.c)
 *     ?SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x698FC700 (-SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E (--1CBrowserProgressAggregator@@EAE@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EAE@XZ @ 0x69900D04 (--1CBrowserProgressAggregatorConnector@@EAE@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z @ 0x69901F60 (-s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z.c)
 *     ??_GCWindowPropStore@@AAEPAXI@Z @ 0x69971399 (--_GCWindowPropStore@@AAEPAXI@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z @ 0x69A47060 (-ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z.c)
 *     ??1CTopViewDescription@@AAE@XZ @ 0x69A5963B (--1CTopViewDescription@@AAE@XZ.c)
 *     wil::details::lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___::_lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___ @ 0x69ADD5E2 (wil--details--lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___--_lambda_call__lambda_a998.c)
 *     ?GetCount@CWindowPropStore@@UAGJPAK@Z @ 0x69ADDAC0 (-GetCount@CWindowPropStore@@UAGJPAK@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1 (-_OnColumnOrderChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 */

BOOL __thiscall CDSA_Base<_GUID>::Destroy(HDSA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    result = DSA_Destroy(*this);
    *this = 0;
  }
  return result;
}
