/*
 * XREFs of ?Notify@CCommandModuleInner@@UAGJPBG@Z @ 0x698BBB50
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350 (-DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 */

int __stdcall CCommandModuleInner::Notify(CCommandModuleInner *this, LPCWSTR pszStr1)
{
  if ( StrCmpICW(pszStr1, L"NoFolderBand")
    && StrCmpICW(pszStr1, L"RibbonVisible")
    && StrCmpICW(pszStr1, L"SettingsChanged") )
  {
    if ( !StrCmpICW(pszStr1, L"ReadingPaneSizer_Visible") )
      CCommandModuleInner::_UpdatePreviewButton((CCommandModuleInner *)((char *)this - 144));
  }
  else
  {
    CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 144), 0);
  }
  return 0;
}
