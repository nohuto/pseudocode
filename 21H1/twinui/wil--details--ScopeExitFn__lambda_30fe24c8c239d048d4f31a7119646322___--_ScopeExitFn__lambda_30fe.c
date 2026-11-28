/*
 * XREFs of wil::details::ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___::_ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___ @ 0x101E91EE
 * Callers:
 *     ?MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101E9A90 (-MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101E97C1 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___::_ScopeExitFn__lambda_30fe24c8c239d048d4f31a7119646322___(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 8) )
  {
    *(_BYTE *)(this + 8) = 0;
    return CompactOverlayManager::ClearFullscreenListenerForMonitor(
             *(CompactOverlayManager **)this,
             **(struct IImmersiveMonitor ***)(this + 4));
  }
  return result;
}
