/*
 * XREFs of __GetIconOverlayManagerImpl@8 @ 0x69901975
 * Callers:
 *     ?Init@CGetFileOrIconInfo@@QAEJI@Z @ 0x698CCBF4 (-Init@CGetFileOrIconInfo@@QAEJI@Z.c)
 *     _RefreshOverlayImages@0 @ 0x69901905 (_RefreshOverlayImages@0.c)
 *     _SHELL32_GetIconOverlayManager@4 @ 0x6996B120 (_SHELL32_GetIconOverlayManager@4.c)
 *     _SHGetIconOverlayIndexW@8 @ 0x69ADD990 (_SHGetIconOverlayIndexW@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IconOverlayManagerInit@0 @ 0x699019E1 (_IconOverlayManagerInit@0.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z @ 0x69901B30 (-RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z.c)
 */

int __fastcall _GetIconOverlayManagerImpl(char a1, _DWORD *a2)
{
  int v4; // esi
  int (__stdcall *v6)(CFSIconOverlayManager *__hidden, unsigned int); // esi

  v4 = -2147467259;
  *a2 = 0;
  if ( IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
    {
      v6 = *(int (__stdcall **)(CFSIconOverlayManager *__hidden, unsigned int))(*(_DWORD *)dword_69D458D0 + 20);
      if ( v6 == CFSIconOverlayManager::RefreshOverlayImages )
        CFSIconOverlayManager::RefreshOverlayImages(dword_69D458D0, 3u);
      else
        ((void (__thiscall *)(_DWORD, CFSIconOverlayManager *, int))v6)(
          *(_DWORD *)(*(_DWORD *)dword_69D458D0 + 20),
          dword_69D458D0,
          3);
    }
    (*(void (__thiscall **)(_DWORD, CFSIconOverlayManager *))(*(_DWORD *)dword_69D458D0 + 4))(
      *(_DWORD *)(*(_DWORD *)dword_69D458D0 + 4),
      dword_69D458D0);
    v4 = 0;
    *a2 = dword_69D458D0;
  }
  return v4;
}
