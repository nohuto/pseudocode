/*
 * XREFs of BindCtx_RegisterUIWindow @ 0x69A3C519
 * Callers:
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AAEXPAUIItem@@PAPAUIDropTarget@@@Z @ 0x69A4C455 (-_GetDropTargetForIItem@CDVDropTarget@@AAEXPAUIItem@@PAPAUIDropTarget@@@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x69A3C4D9 (BindCtx_RegisterObjectParam_0.c)
 */

HRESULT __fastcall BindCtx_RegisterUIWindow(int a1, int a2, LPBC *ppbc)
{
  char *v4; // eax
  CDummyUnknown *v5; // ebx
  HRESULT v6; // esi

  v4 = (char *)operator new(0x28u);
  v5 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = a2;
    *(_DWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 3) = 1;
    *(GUID *)(v4 + 20) = GUID_NULL;
    *((_DWORD *)v4 + 9) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v6 = BindCtx_RegisterObjectParam_0((int)v5, ppbc);
    CDummyUnknown::Release(v5);
  }
  else
  {
    v6 = -2147024882;
    *ppbc = 0;
  }
  return v6;
}
