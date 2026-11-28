/*
 * XREFs of ?_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z @ 0x69A478DE
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z @ 0x69A499C0 (-_CanGroupBy@CDefView@@AAEHABU_tagpropertykey@@@Z.c)
 */

UINT __thiscall CDefView::_AddColumnsToMenu(CDefView *this, HMENU a2, int a3, unsigned int a4)
{
  CDefView *v4; // edi
  UINT v5; // ebx
  signed int i; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, int, HBITMAP *, int *); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, HBITMAP *, _BYTE *, int); // ecx
  int v10; // [esp-10h] [ebp-28Ch]
  UINT v11; // [esp-Ch] [ebp-288h]
  size_t v12; // [esp-4h] [ebp-280h]
  MENUITEMINFOW mi; // [esp+18h] [ebp-264h] BYREF
  int v15; // [esp+60h] [ebp-21Ch] BYREF
  unsigned int v16; // [esp+64h] [ebp-218h] BYREF
  _BYTE v17[524]; // [esp+68h] [ebp-214h] BYREF

  v4 = this;
  v5 = 0;
  v10 = *((_DWORD *)this + 211);
  if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, HBITMAP *))(*(_DWORD *)v10 + 60))(
         *(_DWORD *)(*(_DWORD *)v10 + 60),
         v10,
         1,
         &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &mi.hbmpItem) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, HBITMAP, unsigned int *))(*(_DWORD *)mi.hbmpItem + 12))(
           *(_DWORD *)(*(_DWORD *)mi.hbmpItem + 12),
           mi.hbmpItem,
           &v16) >= 0 )
    {
      for ( i = 0; i < (int)v16; ++i )
      {
        if ( (*(int (__thiscall **)(_DWORD, HBITMAP, signed int, HBITMAP *))(*(_DWORD *)mi.hbmpItem + 16))(
               *(_DWORD *)(*(_DWORD *)mi.hbmpItem + 16),
               mi.hbmpItem,
               i,
               &mi.hbmpItem + 1) >= 0
          && (a4 != 30211 || CDefView::_CanGroupBy(this, (const struct _tagpropertykey *)(&mi.hbmpItem + 1))) )
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, HBITMAP *, int *))(**((_DWORD **)this + 211) + 108);
          if ( v7(v7, *((_DWORD *)this + 211), 1, &mi.hbmpItem + 1, &v15) >= 0 )
          {
            LODWORD(v12) = 48;
            memset(&mi, 0, v12);
            mi.fType = 0;
            mi.wID = a4 + v15;
            mi.cbSize = 48;
            mi.fMask = 18;
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, HBITMAP *, _BYTE *, int))(**((_DWORD **)this + 211) + 68);
            if ( v8(v8, *((_DWORD *)this + 211), &mi.hbmpItem + 1, v17, 260) >= 0 )
            {
              mi.dwTypeData = (LPWSTR)260;
              HIDWORD(mi.dwItemData) = v17;
            }
            v11 = v5++;
            InsertMenuItemW(a2, v11, 1, &mi);
          }
        }
      }
      v4 = this;
    }
    (*(void (__thiscall **)(_DWORD, HBITMAP))(*(_DWORD *)mi.hbmpItem + 8))(
      *(_DWORD *)(*(_DWORD *)mi.hbmpItem + 8),
      mi.hbmpItem);
  }
  if ( (*((_DWORD *)v4 + 113) & 0x10000000) != 0 )
  {
    DeleteMenu(a2, 0x7B03u, 0);
    DeleteMenu(a2, 0x7033u, 0);
  }
  return v5;
}
