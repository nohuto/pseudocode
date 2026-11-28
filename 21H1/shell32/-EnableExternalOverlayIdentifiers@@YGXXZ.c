/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YGXXZ @ 0x69901BE3
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHK@Z @ 0x698EC5C0 (-GetFileOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHK@Z.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z @ 0x69901B30 (-RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z @ 0x69ADD640 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 */

void __stdcall EnableExternalOverlayIdentifiers()
{
  int v0; // esi
  int (__stdcall *v1)(CFSIconOverlayManager *__hidden); // edi

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    v1 = *(int (__stdcall **)(CFSIconOverlayManager *__hidden))(*(_DWORD *)dword_69D458D0 + 24);
    if ( v1 == CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers )
      CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(dword_69D458D0);
    else
      ((void (__thiscall *)(_DWORD, CFSIconOverlayManager *))v1)(
        *(_DWORD *)(*(_DWORD *)dword_69D458D0 + 24),
        dword_69D458D0);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
