/*
 * XREFs of _CExplorerCommandOverIContextMenu_CreateInstance@12 @ 0x69B312D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CExplorerCommandOverIContextMenu@@QAE@XZ @ 0x69B2F9AB (--0CExplorerCommandOverIContextMenu@@QAE@XZ.c)
 */

int __stdcall CExplorerCommandOverIContextMenu_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  CExplorerCommandOverIContextMenu *v4; // eax
  CExplorerCommandOverIContextMenu *v5; // edi

  *a3 = 0;
  if ( a1 )
    return -2147221232;
  v4 = (CExplorerCommandOverIContextMenu *)operator new(0x60u);
  if ( v4 )
    v5 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v4);
  else
    v5 = 0;
  if ( v5 )
    v3 = (**(int (__thiscall ***)(_DWORD, CExplorerCommandOverIContextMenu *, unsigned int, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           a2,
           a3);
  else
    v3 = -2147024882;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, CExplorerCommandOverIContextMenu *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  return v3;
}
