/*
 * XREFs of ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AAEJXZ @ 0x69A5681E (-_ApplyCurrentScope@CScopeDialog@@AAEJXZ.c)
 *     ?_ApplyUIInfo@CScopeDialog@@AAEXXZ @ 0x69A568DE (-_ApplyUIInfo@CScopeDialog@@AAEXXZ.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AAEJXZ @ 0x69A578EA (-_InitExplorerBrowser@CScopeDialog@@AAEJXZ.c)
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 *     ?_LoadActionStrings@CScopeDialog@@AAEJXZ @ 0x69A57F8A (-_LoadActionStrings@CScopeDialog@@AAEJXZ.c)
 *     _Mirror_IsProcessRTL@0 @ 0x69AA144D (_Mirror_IsProcessRTL@0.c)
 *     _CreateMappedBitmap@20 @ 0x69CEE110 (_CreateMappedBitmap@20.c)
 *     _ImageList_AddMasked@12 @ 0x69CEE3D8 (_ImageList_AddMasked@12.c)
 *     _ImageList_SetBkColor@8 @ 0x69CEE5A7 (_ImageList_SetBkColor@8.c)
 */

void __thiscall CScopeDialog::_OnInitDlg(CScopeDialog *this)
{
  HDPA *v2; // ecx
  int ActionStrings; // eax
  int v4; // edi
  HWND DlgItem; // eax
  HWND v6; // eax
  HWND v7; // eax
  HWND v8; // ebx
  HWND v9; // eax
  struct _IMAGELIST *v10; // eax
  HBITMAP MappedBitmap; // eax
  WPARAM v12; // [esp-8h] [ebp-88h]
  HWND v13; // [esp-4h] [ebp-84h]
  UINT_PTR v14; // [esp+0h] [ebp-80h]
  LPARAM v15; // [esp+0h] [ebp-80h]
  LPARAM v16; // [esp+0h] [ebp-80h]
  LPARAM v17; // [esp+0h] [ebp-80h]
  LPARAM v18; // [esp+0h] [ebp-80h]
  DWORD_PTR v19; // [esp+8h] [ebp-78h]
  HBITMAP ho; // [esp+Ch] [ebp-74h]
  DWORD crMask; // [esp+10h] [ebp-70h]
  int v22; // [esp+14h] [ebp-6Ch]
  WCHAR Buffer[50]; // [esp+18h] [ebp-68h] BYREF

  v2 = (HDPA *)((char *)this + 80);
  if ( !*v2 && !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v2, 5) )
  {
    ActionStrings = -2147024882;
LABEL_4:
    v13 = (HWND)*((_DWORD *)this + 6);
    *((_DWORD *)this + 21) = ActionStrings;
    DestroyWindow(v13);
    return;
  }
  ActionStrings = CScopeDialog::_LoadActionStrings((void **)this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  if ( *((_DWORD *)this + 12) )
    SetWindowTextW(*((HWND *)this + 6), *((LPCWSTR *)this + 12));
  v4 = 1;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
  EnableWindow(DlgItem, 0);
  v6 = GetDlgItem(*((HWND *)this + 6), 265);
  EnableWindow(v6, 0);
  v7 = GetDlgItem(*((HWND *)this + 6), 264);
  EnableWindow(v7, 0);
  ActionStrings = CScopeDialog::_InitExplorerBrowser(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  ActionStrings = CScopeDialog::_InitTree(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  ActionStrings = CScopeDialog::_ApplyCurrentScope(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  *((_DWORD *)this + 14) = 0;
  if ( (*((_BYTE *)this + 44) & 0x20) == 0 )
  {
    v8 = GetDlgItem(*((HWND *)this + 6), 260);
    ActionStrings = SHAutoComplete(v8, 0x28u);
    if ( ActionStrings < 0 )
      goto LABEL_4;
    SetWindowSubclass((HWND)0x14, *((SUBCLASSPROC *)this + 6), v14, v19);
    SendMessageW(v8, 0xC5u, 0x10400000000uLL, v15);
    v9 = GetDlgItem(*((HWND *)this + 6), 259);
    EnableWindow(v9, 0);
    LoadStringW(g_hinst, 0x8053u, Buffer, 50);
    HIDWORD(v12) = Buffer;
    LODWORD(v12) = 0;
    SendMessageW(v8, 0x1501u, v12, v16);
    SendMessageW(v8, 0xC5u, 0x104uLL, v17);
    crMask = GetSysColor(1);
    v10 = ImageList_Create(13, 13, 0x21u, 1, 0);
    *((_DWORD *)this + 23) = v10;
    if ( v10 )
    {
      v22 = 0;
      ImageList_SetBkColor(v10, 0xFFFFFFFF);
      MappedBitmap = CreateMappedBitmap(g_hinst, 0x40000028ALL, 0, 0, v18);
      ho = MappedBitmap;
      if ( !MappedBitmap )
        goto LABEL_22;
      if ( ImageList_AddMasked(*((HIMAGELIST *)this + 23), MappedBitmap, crMask) != -1 )
      {
        v22 = 1;
        if ( Mirror_IsProcessRTL() || (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
          v4 = 2;
        SendMessageW(v8, 0xD3u, (unsigned int)v4 | 0x13001300000000LL, v18);
      }
      DeleteObject(ho);
      if ( !v22 )
      {
LABEL_22:
        ImageList_Destroy(*((HIMAGELIST *)this + 23));
        *((_DWORD *)this + 23) = 0;
      }
    }
  }
  if ( *((_DWORD *)this + 28) )
    CScopeDialog::_ApplyUIInfo(this);
}
