/*
 * XREFs of _CExplorerCommandStateOverIContextMenu_CreateInstance@12 @ 0x698ECC10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CExplorerCommandStateOverIContextMenu@@QAE@XZ @ 0x698ECD6D (--0CExplorerCommandStateOverIContextMenu@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CExplorerCommandStateOverIContextMenu_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  CExplorerCommandStateOverIContextMenu *v3; // edi
  CExplorerCommandStateOverIContextMenu *v4; // eax
  int v5; // ebx

  v3 = 0;
  *a3 = 0;
  v4 = (CExplorerCommandStateOverIContextMenu *)operator new(0x4Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v4);
  if ( !v3 )
    return -2147024882;
  v5 = (**(int (__thiscall ***)(_DWORD, CExplorerCommandStateOverIContextMenu *, unsigned int, _DWORD *))v3)(
         **(_DWORD **)v3,
         v3,
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, CExplorerCommandStateOverIContextMenu *))(*(_DWORD *)v3 + 8))(
    *(_DWORD *)(*(_DWORD *)v3 + 8),
    v3);
  return v5;
}
