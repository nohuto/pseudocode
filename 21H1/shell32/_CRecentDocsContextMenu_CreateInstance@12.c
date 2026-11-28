/*
 * XREFs of _CRecentDocsContextMenu_CreateInstance@12 @ 0x69BA94A0
 * Callers:
 *     _SHELL32_CRecentDocsContextMenu_CreateInstance@12 @ 0x69AD45C0 (_SHELL32_CRecentDocsContextMenu_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuExtensionImpl@@QAE@XZ @ 0x69A7599A (--0CContextMenuExtensionImpl@@QAE@XZ.c)
 */

int __stdcall CRecentDocsContextMenu_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  CContextMenuExtensionImpl *v4; // eax
  CContextMenuExtensionImpl *v5; // edi

  v3 = -2147024882;
  *a3 = 0;
  v4 = (CContextMenuExtensionImpl *)operator new(0x1Cu);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 3) = 0;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 6) = 0;
    CContextMenuExtensionImpl::CContextMenuExtensionImpl(v4);
    *(_DWORD *)v5 = &CRecentDocsContextMenu::`vftable'{for `IContextMenu3'};
    *((_DWORD *)v5 + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v5 + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CContextMenuExtensionImpl *, unsigned int, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, CContextMenuExtensionImpl *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  }
  return v3;
}
