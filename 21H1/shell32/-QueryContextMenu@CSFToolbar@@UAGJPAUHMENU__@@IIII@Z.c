/*
 * XREFs of ?QueryContextMenu@CSFToolbar@@UAGJPAUHMENU__@@IIII@Z @ 0x69CD81F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 */

int __stdcall CSFToolbar::QueryContextMenu(
        CSFToolbar *this,
        HMENU hmDst,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  HMENU v6; // eax
  UINT v7; // edi
  HMENU v8; // esi
  int v9; // eax
  int MenuItemCount; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, HMENU, int, UINT, UINT, int); // ecx
  int v12; // eax

  v6 = (HMENU)(*(int (__thiscall **)(char *))(*((_DWORD *)this - 30) + 128))((char *)this - 120);
  v7 = uIDAdjust;
  v8 = v6;
  if ( v6 )
  {
    v7 = Shell_MergeMenus(hmDst, v6, uInsert, uIDAdjust, uIDAdjustMax, 0);
    DestroyMenu(v8);
  }
  if ( *((_DWORD *)this + 22)
    || (*((_DWORD *)this + 32) & 0x100) != 0
    && (v9 = *((_DWORD *)this + 8)) != 0
    && ((*(void (__thiscall **)(_DWORD, int, _DWORD, GUID *, char *))(*(_DWORD *)v9 + 32))(
          *(_DWORD *)(*(_DWORD *)v9 + 32),
          v9,
          *((_DWORD *)this + 11),
          &_GUID_000214e4_0000_0000_c000_000000000046,
          (char *)this + 88),
        *((_DWORD *)this + 22)) )
  {
    *((_DWORD *)this + 27) = v7 - uIDAdjust;
    MenuItemCount = GetMenuItemCount(hmDst);
    v11 = *(int (__thiscall **)(_DWORD, _DWORD, HMENU, int, UINT, UINT, int))(**((_DWORD **)this + 22) + 12);
    v12 = v11(v11, *((_DWORD *)this + 22), hmDst, MenuItemCount, v7, uIDAdjustMax, 0x20000);
    if ( v12 >= 0 )
      LOWORD(v7) = v12 + v7;
  }
  return (unsigned __int16)(v7 - uIDAdjust);
}
