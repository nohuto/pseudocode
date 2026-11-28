/*
 * XREFs of ?WnfUnregisterCompleteCallback@DevicesCharmProjectionManager@@CGXPAX@Z @ 0x10372D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __stdcall DevicesCharmProjectionManager::WnfUnregisterCompleteCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      54,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 8))(*(_DWORD *)(*(_DWORD *)a1 + 8), a1);
}
