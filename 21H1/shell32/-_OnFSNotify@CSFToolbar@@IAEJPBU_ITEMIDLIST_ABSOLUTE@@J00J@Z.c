/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070
 * Callers:
 *     ?_OnChange@CSFToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CD9C90 (-_OnChange@CSFToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _SHHandleUpdateImage@4 @ 0x69AB50B0 (_SHHandleUpdateImage@4.c)
 *     _SHChangeMenuWasSentByMe@8 @ 0x69CB8619 (_SHChangeMenuWasSentByMe@8.c)
 *     ?TBHasImage@@YGHPAUHWND__@@H@Z @ 0x69CD8487 (-TBHasImage@@YGHPAUHWND__@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IAEXXZ @ 0x69CDACBE (-_Refresh@CSFToolbar@@IAEXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IAEXXZ @ 0x69CDAD00 (-_RefreshIcons@CSFToolbar@@IAEXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 */

int __thiscall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        char *pidl2,
        LPCITEMIDLIST pidlExtra,
        int a6)
{
  int v7; // ebx
  ITEMIDLIST *v8; // esi
  unsigned __int16 *v10; // ecx
  int v11; // ecx
  unsigned __int16 *v12; // ecx
  int v13; // ecx
  LPITEMIDLIST v14; // eax
  BOOL v15; // eax
  int updated; // esi
  LPCITEMIDLIST v17; // eax
  BOOL v18; // esi
  BOOL v19; // eax
  int v20; // esi
  HWND v21; // eax
  LPARAM v22; // [esp+0h] [ebp-14h]
  LPITEMIDLIST v23; // [esp+Ch] [ebp-8h]
  LPITEMIDLIST ID; // [esp+10h] [ebp-4h]

  v7 = 0;
  v8 = (ITEMIDLIST *)*((_DWORD *)this + 37);
  if ( !v8 && a3 != 4096 || !*((_DWORD *)this + 48) )
    return -2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
      goto LABEL_20;
    if ( a3 <= 16 )
    {
      if ( a3 == 16 )
        goto LABEL_17;
      if ( a3 != 1 )
      {
        if ( a3 != 2 )
        {
          if ( a3 != 4 )
          {
            if ( a3 != 8 )
              return -2147467259;
            goto LABEL_20;
          }
LABEL_17:
          v10 = _ILIsParent(&v8->mkid.cb, pidl2, 0);
          if ( !v10 || !ILIsChild(v10) )
            return v7;
          (*(void (__thiscall **)(CSFToolbar *, int, _DWORD))(*(_DWORD *)this + 112))(this, v11, 0);
          goto LABEL_69;
        }
LABEL_20:
        v12 = _ILIsParent(&v8->mkid.cb, pidl2, 0);
        if ( !v12 || !ILIsChild(v12) )
          return v7;
        (*(void (__thiscall **)(CSFToolbar *, int, int, _DWORD))(*(_DWORD *)this + 108))(this, v13, 2, 0);
        goto LABEL_69;
      }
LABEL_58:
      ID = ILFindLastID((LPCITEMIDLIST)pidl2);
      v23 = ILFindLastID(pidlExtra);
      if ( pidl2 )
        v18 = ILIsParent(v8, (LPCITEMIDLIST)pidl2, 1);
      else
        v18 = 0;
      v19 = 0;
      if ( pidlExtra )
        v19 = ILIsParent(*((LPCITEMIDLIST *)this + 37), pidlExtra, 1);
      if ( v18 )
      {
        v20 = *(_DWORD *)this;
        if ( v19 )
          (*(void (__thiscall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v20 + 116))(this, ID, v23);
        else
          (*(void (__thiscall **)(CSFToolbar *, LPITEMIDLIST, _DWORD))(v20 + 112))(this, ID, 0);
      }
      else
      {
        if ( !v19 )
          return -2147467259;
        (*(void (__thiscall **)(CSFToolbar *, LPITEMIDLIST, int, _DWORD))(*(_DWORD *)this + 108))(this, v23, 2, 0);
      }
LABEL_69:
      CSFToolbar::_RememberOrder(this);
      goto LABEL_70;
    }
    if ( a3 != 32 && a3 != 64 )
    {
      if ( a3 != 128 )
        return -2147467259;
      goto LABEL_17;
    }
    goto LABEL_32;
  }
  if ( a3 <= 0x8000 )
  {
    if ( a3 != 0x8000 )
    {
      if ( a3 != 512 )
      {
        if ( a3 == 1024 || a3 == 4096 )
        {
LABEL_32:
          v15 = ILIsEqual(v8, (LPCITEMIDLIST)pidl2);
LABEL_33:
          if ( !v15 )
            return v7;
          (*(void (__thiscall **)(CSFToolbar *, int))(*(_DWORD *)this + 160))(this, 1);
LABEL_35:
          (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 36))(this);
          return v7;
        }
        if ( a3 != 0x2000 )
          return -2147467259;
      }
      if ( pidl2 && ILIsParent(v8, (LPCITEMIDLIST)pidl2, 1) )
      {
        v14 = ILFindLastID((LPCITEMIDLIST)pidl2);
        (*(void (__thiscall **)(CSFToolbar *, LPITEMIDLIST))(*(_DWORD *)this + 120))(this, v14);
LABEL_70:
        v21 = (HWND)*((_DWORD *)this + 40);
        if ( v21 )
          SendMessageW(v21, 0xC8u, 0LL, v22);
        (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 180))(this);
        return v7;
      }
      v15 = ILIsEqual(*((LPCITEMIDLIST *)this + 37), (LPCITEMIDLIST)pidl2);
      goto LABEL_33;
    }
    if ( pidl2 )
    {
      updated = *(_DWORD *)(pidl2 + 2);
      IEInvalidateImageList();
      if ( pidlExtra )
      {
        updated = SHHandleUpdateImage(pidlExtra);
        if ( updated == -1 )
          return v7;
      }
      if ( updated == -1 || TBHasImage(*((HWND *)this + 41), updated) )
      {
        (*(void (__thiscall **)(CSFToolbar *, int, int))(*(_DWORD *)this + 164))(
          this,
          (*((_DWORD *)this + 62) >> 27) & 3,
          1);
        if ( (*((_DWORD *)this + 62) & 0x4000000) != 0 )
          CSFToolbar::_RefreshIcons(this);
        else
          CSFToolbar::_Refresh(this);
      }
      goto LABEL_70;
    }
LABEL_50:
    CSFToolbar::_Refresh(this);
    return v7;
  }
  if ( a3 == 0x20000 )
    goto LABEL_58;
  if ( a3 != 0x4000000 )
  {
    if ( a3 != 0x8000000 )
      return -2147467259;
    IEInvalidateImageList();
    goto LABEL_50;
  }
  v17 = (LPCITEMIDLIST)pidl2;
  if ( *(_DWORD *)(pidl2 + 2) == 2 )
  {
    if ( pidlExtra )
    {
      if ( !ILIsEqual(v8, pidlExtra) )
        return v7;
      v17 = (LPCITEMIDLIST)pidl2;
    }
    if ( !SHChangeMenuWasSentByMe((int)this, (int)v17) )
    {
      (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 64))(this);
      (*(void (__thiscall **)(CSFToolbar *, int))(*(_DWORD *)this + 160))(this, 1);
      if ( (*((_BYTE *)this + 248) & 2) != 0 )
        goto LABEL_35;
    }
  }
  return v7;
}
