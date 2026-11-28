/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z @ 0x69933ABB
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z @ 0x6995C46D (-_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU hMenu, int a3, int a4)
{
  CDefFolderMenu *v4; // edi
  signed int v5; // esi
  unsigned int v6; // ecx
  int v7; // edi
  HBITMAP *p_hbmpItem; // ecx
  int v9; // edx
  __int16 v10; // ax
  int (*v11)(CDefFolderMenu *__hidden, unsigned int, unsigned int, unsigned int *, char *, unsigned int); // esi
  int CommandString; // eax
  int v13; // esi
  HBITMAP *v14; // ecx
  int v15; // esi
  __int16 v16; // ax
  int v17; // eax
  bool v18; // zf
  size_t v19; // [esp-4h] [ebp-474h]
  CDefFolderMenu *v20; // [esp+10h] [ebp-460h]
  unsigned int v21; // [esp+14h] [ebp-45Ch]
  signed int v23; // [esp+1Ch] [ebp-454h]
  UINT MenuDefaultItem; // [esp+24h] [ebp-44Ch]
  tagMENUITEMINFOW mii; // [esp+28h] [ebp-448h] BYREF
  WCHAR psz2[64]; // [esp+D8h] [ebp-398h] BYREF
  CHAR pszSrc[264]; // [esp+158h] [ebp-318h] BYREF
  char v28[524]; // [esp+260h] [ebp-210h] BYREF

  v4 = this;
  v5 = 0;
  MenuDefaultItem = GetMenuDefaultItem(hMenu, 0x400u, 0);
  v23 = 0;
  if ( GetMenuItemCount(hMenu) <= 0 )
    return;
  do
  {
    if ( CDefFolderMenu::_GetMenuVerb(v4, hMenu, a3, a4, v5, psz2, v6) || !psz2[0] )
      goto LABEL_31;
    v7 = v5 + 1;
    if ( v5 + 1 >= GetMenuItemCount(hMenu) )
      goto LABEL_30;
    do
    {
      mii.cbSize = 48;
      LODWORD(v19) = 44;
      LOWORD(mii.hbmpItem) = 0;
      memset(&mii.fMask, 0, v19);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hMenu, v7, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < a4 )
      {
        if ( (mii.fType & 0x800) != 0 )
          goto LABEL_28;
        p_hbmpItem = &mii.hbmpItem;
        v21 = mii.wID - a3;
        v20 = this != 0 ? (CDefFolderMenu *)((char *)this + 8) : 0;
        v9 = 64;
        do
        {
          if ( v9 == -2147483582 )
            break;
          v10 = *(_WORD *)((char *)p_hbmpItem + (char *)&pszSubIdList - (char *)&mii.hbmpItem);
          if ( !v10 )
            break;
          *(_WORD *)p_hbmpItem = v10;
          p_hbmpItem = (HBITMAP *)((char *)p_hbmpItem + 2);
          --v9;
        }
        while ( v9 );
        if ( !v9 )
          p_hbmpItem = (HBITMAP *)((char *)p_hbmpItem - 2);
        *(_WORD *)p_hbmpItem = 0;
        *(_WORD *)v28 = 0;
        v11 = *(int (**)(CDefFolderMenu *__hidden, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)v20 + 20);
        if ( v11 == CDefFolderMenu::GetCommandString )
          CommandString = CDefFolderMenu::GetCommandString(v20, v21, 4u, 0, v28, 0x41u);
        else
          CommandString = ((int (__thiscall *)(int (*)(CDefFolderMenu *__hidden, unsigned int, unsigned int, unsigned int *, char *, unsigned int), CDefFolderMenu *, unsigned int, int, _DWORD, char *, int))v11)(
                            v11,
                            v20,
                            v21,
                            4,
                            0,
                            v28,
                            65);
        v13 = CommandString;
        if ( CommandString < 0 )
          goto LABEL_37;
        v14 = &mii.hbmpItem;
        v15 = 64;
        do
        {
          if ( v15 == -2147483582 )
            break;
          v16 = *(_WORD *)((char *)v14 + v28 - (char *)&mii.hbmpItem);
          if ( !v16 )
            break;
          *(_WORD *)v14 = v16;
          v14 = (HBITMAP *)((char *)v14 + 2);
          --v15;
        }
        while ( v15 );
        v17 = v15;
        if ( !v15 )
          v14 = (HBITMAP *)((char *)v14 - 2);
        *(_WORD *)v14 = 0;
        v13 = v15 != 0 ? 0 : -2147024774;
        if ( !v17 )
        {
LABEL_37:
          if ( v13 != -2147024774 )
          {
            pszSrc[0] = 0;
            v13 = (*(int (__thiscall **)(_DWORD, CDefFolderMenu *, unsigned int, _DWORD, _DWORD, CHAR *, int))(*(_DWORD *)v20 + 20))(
                    *(_DWORD *)(*(_DWORD *)v20 + 20),
                    v20,
                    v21,
                    0,
                    0,
                    pszSrc,
                    65);
            v18 = v13 == 0;
            if ( v13 < 0 )
              goto LABEL_25;
            SHAnsiToUnicode(pszSrc, (PWSTR)&mii.hbmpItem, 64);
          }
        }
      }
      else
      {
        v13 = -2147467259;
      }
      v18 = v13 == 0;
LABEL_25:
      if ( v18 && LOWORD(mii.hbmpItem) && !StrCmpIW((PCWSTR)&mii.hbmpItem, psz2) && v7 != MenuDefaultItem )
        DeleteMenu(hMenu, v7--, 0x400u);
LABEL_28:
      ++v7;
    }
    while ( v7 < GetMenuItemCount(hMenu) );
    v5 = v23;
LABEL_30:
    v4 = this;
LABEL_31:
    v23 = ++v5;
  }
  while ( v5 < GetMenuItemCount(hMenu) );
}
