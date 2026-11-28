/*
 * XREFs of ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406
 * Callers:
 *     ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657 (-ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z.c)
 *     ?OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z @ 0x69BF85E1 (-OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AAE_NXZ @ 0x69C611B8 (-_ShowContextMenu@ConflictItemElement@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z @ 0x69BB5E25 (-_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z.c)
 */

int __userpurge SHTrackContextMenu@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        struct IContextMenu *a3,
        HWND x,
        unsigned int y,
        TPMPARAMS *a6,
        int a7,
        struct tagTPMPARAMS *a8,
        unsigned int a9)
{
  HWND WindowForContextMenu; // ebx
  HMENU PopupMenu; // ecx
  signed int v12; // eax
  signed int v13; // edi
  bool v14; // sf
  signed int LastError; // eax
  bool v16; // sf
  unsigned int v17; // esi
  BOOL v18; // esi
  signed int v19; // eax
  bool v20; // sf
  size_t v22; // [esp+4h] [ebp-6Ch]
  HMENU hMenu; // [esp+1Ch] [ebp-54h]
  unsigned int v26; // [esp+28h] [ebp-48h] BYREF
  _DWORD v27[16]; // [esp+2Ch] [ebp-44h] BYREF

  WindowForContextMenu = a1;
  PopupMenu = CreatePopupMenu();
  hMenu = PopupMenu;
  if ( PopupMenu )
  {
    v13 = (*(int (__thiscall **)(_DWORD, int, HMENU, _DWORD, int, int, _DWORD))(*(_DWORD *)a2 + 12))(
            *(_DWORD *)(*(_DWORD *)a2 + 12),
            a2,
            PopupMenu,
            0,
            1,
            0x7FFF,
            0);
    if ( v13 < 0 )
    {
LABEL_24:
      DestroyMenu(hMenu);
      return v13;
    }
    if ( !WindowForContextMenu )
    {
      WindowForContextMenu = _CreateWindowForContextMenu((struct IContextMenu *)HIDWORD(v22));
      if ( WindowForContextMenu )
        goto LABEL_14;
      LastError = GetLastError();
      v13 = LastError;
      v16 = LastError < 0;
      if ( LastError > 0 )
      {
        v13 = (unsigned __int16)LastError | 0x80070000;
        v16 = 1;
      }
      if ( !v16 )
      {
        v13 = -2147467259;
        goto LABEL_24;
      }
    }
    if ( v13 < 0 )
      goto LABEL_24;
LABEL_14:
    v17 = (unsigned int)a3 & 0xFFFFFE7F | 0x100;
    if ( IsBiDiLocalizedSystemEx(v17) )
      v17 = (unsigned int)a3 & 0xFFFF7E7F | 0x8100;
    _SHPrettyMenu(hMenu);
    v18 = TrackPopupMenuEx(hMenu, v17, (int)x, y, WindowForContextMenu, a6);
    if ( v18 )
    {
      LODWORD(v22) = 64;
      v13 = 0;
      memset(&v26, 0, v22);
      v26 = 64;
      v27[1] = WindowForContextMenu;
      v27[2] = (unsigned __int16)(v18 - 1);
      v27[5] = 1;
      v27[0] = 0x4000000;
      SetICIKeyModifiers(v27);
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 16))(
        *(_DWORD *)(*(_DWORD *)a2 + 16),
        a2,
        &v26);
    }
    else
    {
      v19 = GetLastError();
      v13 = v19;
      v20 = v19 < 0;
      if ( v19 > 0 )
      {
        v13 = (unsigned __int16)v19 | 0x80070000;
        v20 = 1;
      }
      if ( !v20 )
        v13 = -2147467259;
    }
    if ( !a1 )
      DestroyWindow(WindowForContextMenu);
    goto LABEL_24;
  }
  v12 = GetLastError();
  v13 = v12;
  v14 = v12 < 0;
  if ( v12 > 0 )
  {
    v13 = (unsigned __int16)v12 | 0x80070000;
    v14 = 1;
  }
  if ( !v14 )
    return -2147467259;
  return v13;
}
