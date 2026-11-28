/*
 * XREFs of ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1028B8F1
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167 (-_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ.c)
 * Callees:
 *     ?GetForceDownload@@YGJPAUIShellItem@@PA_N@Z @ 0x10284FC8 (-GetForceDownload@@YGJPAUIShellItem@@PA_N@Z.c)
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x10285F88 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV-$ComPtr@UIAssocHandler@@@WRL@Microsof.c)
 *     ?SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z @ 0x1028727F (-SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z.c)
 */

void __thiscall CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(IUnknown **this, _DWORD *a2)
{
  int v3; // ecx
  bool IsAssocHandlerAppXPackaged; // al
  bool v5; // [esp+7h] [ebp-1h] BYREF

  v3 = (int)this[42];
  if ( v3 )
  {
    if ( GetForceDownload(v3, &v5) >= 0 )
    {
      IsAssocHandlerAppXPackaged = CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(a2);
      SetForceDownloadIfNeeded(this[42], !IsAssocHandlerAppXPackaged);
    }
  }
}
