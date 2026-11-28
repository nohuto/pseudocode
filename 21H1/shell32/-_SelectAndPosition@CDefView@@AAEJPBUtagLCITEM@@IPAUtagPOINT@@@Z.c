/*
 * XREFs of ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UAGJHK@Z @ 0x69A450F0 (-SelectItem@CDefView@@UAGJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AAEXXZ @ 0x69A50691 (-_OnItemMoved@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanPositionByAnchor@CDefView@@AAEHXZ @ 0x69A49A8D (-_CanPositionByAnchor@CDefView@@AAEHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF (-_IsInsertMarkView@CDefView@@AAEHXZ.c)
 *     ?_MoveItems@CDefView@@AAEJHPBHHPAH@Z @ 0x69A4F017 (-_MoveItems@CDefView@@AAEJHPBHHPAH@Z.c)
 */

int __thiscall CDefView::_SelectAndPosition(
        CDefView *this,
        const struct tagLCITEM *a2,
        signed int a3,
        struct tagPOINT *a4)
{
  int v5; // ecx
  int v6; // edi
  void (__thiscall *v8)(_DWORD, _DWORD, unsigned int *, int, unsigned int); // ecx
  enum FOLDERFLAGS FolderFlags; // eax
  int v10; // eax
  LONG y; // eax
  void (__thiscall *v12)(_DWORD, _DWORD, unsigned int *, int, int); // ecx
  void (__thiscall *v13)(_DWORD, _DWORD, unsigned int *, int, int); // ecx
  int v14; // edx
  void (__thiscall *v15)(_DWORD, _DWORD, unsigned int *, int, int); // ecx
  HWND Focus; // eax
  int v17; // eax
  int v18; // [esp-4h] [ebp-38h]
  unsigned int v19; // [esp+10h] [ebp-24h]
  int v20; // [esp+14h] [ebp-20h] BYREF
  signed int v21; // [esp+18h] [ebp-1Ch] BYREF
  LONG x; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v23; // [esp+20h] [ebp-14h]
  unsigned int v24; // [esp+24h] [ebp-10h] BYREF
  int v25; // [esp+28h] [ebp-Ch] BYREF

  v5 = *((_DWORD *)this + 195);
  if ( !v5 )
    return -2147467259;
  if ( !a2 )
  {
    if ( a3 != 4 )
      return -2147024809;
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 124))(*(_DWORD *)(*(_DWORD *)v5 + 124), v5, 0);
    return 0;
  }
  v24 = *(_DWORD *)a2;
  v25 = *((_DWORD *)a2 + 1);
  if ( a4 )
  {
    if ( (a3 & 0x20) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, struct tagPOINT *, int, struct tagPOINT *))(*(_DWORD *)v5 + 56))(
        *(_DWORD *)(*(_DWORD *)v5 + 56),
        v5,
        0,
        a4,
        2,
        a4);
      v5 = *((_DWORD *)this + 195);
    }
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int, _DWORD, signed int *))(*(_DWORD *)v5 + 116))(
      *(_DWORD *)(*(_DWORD *)v5 + 116),
      v5,
      0,
      &v21);
    if ( (a3 & 0x20000000) == 0 && CDefView::_IsInsertMarkView(this) && (unsigned int)v21 > 1 && v25 != -1 )
    {
      v10 = *((_DWORD *)this + 195);
      x = 0;
      v23 = -1;
      (*(void (__thiscall **)(_DWORD, int, struct tagPOINT *, LONG *))(*(_DWORD *)v10 + 68))(
        *(_DWORD *)(*(_DWORD *)v10 + 68),
        v10,
        a4,
        &x);
      if ( v23 != v25
        && (v23 & 0x80000000) == 0
        && (int)v23 <= v21
        && CDefView::_MoveItems(this, v23, &v25, 1, &v20) >= 0 )
      {
        v25 = v20;
      }
      SafeRelease<IFolderFilter>(&x);
    }
    x = a4->x;
    y = a4->y;
    goto LABEL_44;
  }
  if ( (a3 & 0x80u) != 0 && CDefView::_CanPositionByAnchor(this) )
  {
    x = *((_DWORD *)this + 97);
    y = *((_DWORD *)this + 98);
LABEL_44:
    v23 = y;
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, LONG *))(**((_DWORD **)this + 195) + 104))(
      *(_DWORD *)(**((_DWORD **)this + 195) + 104),
      *((_DWORD *)this + 195),
      &v24,
      &x);
  }
  if ( a3 >= 0 )
  {
    v19 = a3 & 1;
    if ( (a3 & 0x10) != 0 )
      v19 = a3 & 1 | 2;
    v20 = 2 * ((a3 & 0x10) != 0) + 1;
    if ( (a3 & 4) != 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 195) + 124))(
        *(_DWORD *)(**((_DWORD **)this + 195) + 124),
        *((_DWORD *)this + 195),
        0);
    v8 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, unsigned int))(**((_DWORD **)this + 195) + 84);
    v8(v8, *((_DWORD *)this + 195), &v24, v20, v19);
  }
  if ( (a3 & 8) != 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 195) + 96))(
      *(_DWORD *)(**((_DWORD **)this + 195) + 96),
      *((_DWORD *)this + 195),
      &v24);
  if ( (a3 & 0x40000010) == 0x10 && *((_DWORD *)this + 90) )
    SetFocus(*((HWND *)this + 90));
  if ( (a3 & 0x40) != 0 )
  {
    v12 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, int))(**((_DWORD **)this + 195) + 84);
    v12(v12, *((_DWORD *)this + 195), &v24, 4, 4);
  }
  if ( (a3 & 0x401) == 0x401 )
  {
    v13 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, int))(**((_DWORD **)this + 195) + 84);
    v13(v13, *((_DWORD *)this + 195), &v24, 32, 32);
  }
  FolderFlags = IViewSettings_GetFolderFlags(*((void **)this + 211));
  if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
  {
    v14 = 0;
    if ( (a3 & 0x100) != 0 )
    {
      v18 = 8;
    }
    else
    {
      if ( (FolderFlags & 0x4000000) == 0 || (a3 & 0x200) == 0 )
      {
LABEL_52:
        v15 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, int))(**((_DWORD **)this + 195) + 84);
        v15(v15, *((_DWORD *)this + 195), &v24, 24, v14);
        goto LABEL_26;
      }
      v18 = 16;
    }
    v14 = v18;
    goto LABEL_52;
  }
LABEL_26:
  if ( (a3 & 3) != 3 )
    return 0;
  if ( *((_DWORD *)this + 90) )
  {
    Focus = GetFocus();
    if ( SHIsChildOrSelf(*((_DWORD *)this + 90), Focus) )
    {
      if ( *((_DWORD *)this + 90) )
        SetFocus(*((HWND *)this + 90));
    }
  }
  v17 = *((_DWORD *)this + 195);
  v6 = 0;
  (*(void (__thiscall **)(_DWORD, int, unsigned int *, _DWORD))(*(_DWORD *)v17 + 92))(
    *(_DWORD *)(*(_DWORD *)v17 + 92),
    v17,
    &v24,
    0);
  return v6;
}
