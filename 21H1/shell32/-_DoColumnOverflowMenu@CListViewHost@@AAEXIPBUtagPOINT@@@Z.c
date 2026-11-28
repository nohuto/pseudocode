/*
 * XREFs of ?_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04418
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB (-_GetListViewColumnCount@CListViewHost@@AAEIXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307 (-_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 */

void __thiscall CListViewHost::_DoColumnOverflowMenu(HWND *this, unsigned int a2, struct tagPOINT *a3)
{
  int ListViewColumnCount; // ebx
  int (__thiscall *v5)(_DWORD, HWND, int, HLOCAL); // ecx
  HMENU PopupMenu; // eax
  UINT v7; // esi
  int v8; // edx
  int (__thiscall *v9)(_DWORD, HWND, int, int, HBITMAP *); // ecx
  int (__thiscall *v10)(_DWORD, HWND, _DWORD, HBITMAP *, int *); // ecx
  int v11; // eax
  struct tagPOINT *v12; // ebx
  BOOL v13; // eax
  int (__thiscall *v14)(_DWORD, HWND, _DWORD, int, HBITMAP *); // ecx
  int (__thiscall *v15)(_DWORD, HWND, int, HBITMAP *, struct tagPOINT **); // ecx
  WPARAM v16; // [esp-8h] [ebp-78h]
  size_t v17; // [esp-4h] [ebp-74h]
  HMENU v18; // [esp-4h] [ebp-74h]
  unsigned int v19; // [esp+0h] [ebp-70h]
  void **v20; // [esp+4h] [ebp-6Ch]
  HLOCAL hMem; // [esp+10h] [ebp-60h] BYREF
  int v22; // [esp+14h] [ebp-5Ch]
  int v23; // [esp+18h] [ebp-58h]
  HMENU hmenu; // [esp+1Ch] [ebp-54h] BYREF
  MENUITEMINFOW mi; // [esp+20h] [ebp-50h] BYREF
  int v26; // [esp+64h] [ebp-Ch] BYREF
  struct tagPOINT *v27; // [esp+68h] [ebp-8h] BYREF

  v27 = a3;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount((CListViewHost *)this);
  if ( ListViewColumnCount )
  {
    hMem = 0;
    if ( ULongLongToULong(4LL * (unsigned int)ListViewColumnCount, (unsigned int *)&hmenu) >= 0
      && CTLocalAllocPolicy::Alloc(64, hmenu, &hMem, v19, v20) >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, HWND, int, HLOCAL))(*(_DWORD *)this[128] + 252);
      if ( v5(v5, this[128], ListViewColumnCount, hMem) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        hmenu = PopupMenu;
        if ( PopupMenu )
        {
          v7 = -1;
          this[124] = (HWND)1;
          v8 = 0;
          v23 = -1;
          v22 = 0;
          if ( ListViewColumnCount > 0 )
          {
            do
            {
              if ( v7 != -1 || *((_DWORD *)hMem + v8) == a2 )
              {
                v9 = *(int (__thiscall **)(_DWORD, HWND, int, int, HBITMAP *))(*(_DWORD *)this[156] + 104);
                if ( v9(v9, this[156], 1, v8, &mi.hbmpItem) < 0 )
                {
                  v7 = v23;
                }
                else
                {
                  v10 = *(int (__thiscall **)(_DWORD, HWND, _DWORD, HBITMAP *, int *))(*(_DWORD *)this[156] + 108);
                  v11 = v10(v10, this[156], 0, &mi.hbmpItem, &v26);
                  v7 = v23;
                  if ( v11 >= 0 )
                  {
                    LODWORD(v17) = 44;
                    mi.cbSize = 48;
                    v7 = ++v23;
                    memset(&mi.fMask, 0, v17);
                    mi.fMask = 258;
                    mi.wID = v26 + 1;
                    mi.fType = 256;
                    InsertMenuItemW(hmenu, v7, 1, &mi);
                  }
                }
                v8 = v22;
              }
              v22 = ++v8;
            }
            while ( v8 < ListViewColumnCount );
            PopupMenu = hmenu;
          }
          v12 = v27;
          v13 = TrackPopupMenu(PopupMenu, 0x182u, v27->x, v27->y, 0, this[120], 0);
          if ( v13 )
          {
            v14 = *(int (__thiscall **)(_DWORD, HWND, _DWORD, int, HBITMAP *))(*(_DWORD *)this[156] + 104);
            if ( v14(v14, this[156], 0, v13 - 1, &mi.hbmpItem) >= 0 )
            {
              v15 = *(int (__thiscall **)(_DWORD, HWND, int, HBITMAP *, struct tagPOINT **))(*(_DWORD *)this[156] + 108);
              if ( v15(v15, this[156], 1, &mi.hbmpItem, &v27) >= 0 )
              {
                v16 = __PAIR64__((unsigned int)v12, CListViewHost::_ColumnOrderToIndex((CListViewHost *)this, (int)v27));
                CListViewHost::_DoColumnHeaderMenu((CListViewHost *)this, v16);
              }
            }
          }
          v18 = hmenu;
          this[124] = 0;
          DestroyMenu(v18);
        }
      }
      LocalFree(hMem);
    }
  }
}
