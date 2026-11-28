/*
 * XREFs of ?_CleanupFrame@CExplorerBrowser@@AAEXXZ @ 0x6996CEA5
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CExplorerBrowser::_CleanupFrame(CExplorerBrowser *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = *((_DWORD *)this + 54);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2);
    IUnknown_SetSite(*((IUnknown **)this + 54), 0);
  }
  v3 = *((_DWORD *)this + 54);
  *((_DWORD *)this + 54) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  *((_DWORD *)this + 53) = 0;
}
