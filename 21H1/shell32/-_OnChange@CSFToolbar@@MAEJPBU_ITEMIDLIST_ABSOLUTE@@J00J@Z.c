/*
 * XREFs of ?_OnChange@CSFToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CD9C90
 * Callers:
 *     <none>
 * Callees:
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 */

int __thiscall CSFToolbar::_OnChange(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        LPCITEMIDLIST pidl2,
        LPCITEMIDLIST pidlExtra,
        int a6)
{
  CSFToolbar *v6; // eax
  int v8; // edi
  ITEMIDLIST *v9; // esi
  ITEMIDLIST *v10; // ebx
  int v11; // eax
  int v13; // [esp+4h] [ebp-8h] BYREF
  int v14; // [esp+8h] [ebp-4h] BYREF

  v6 = this;
  if ( (*((_BYTE *)this + 116) & 8) != 0 )
    return 0;
  if ( (a3 & 0xC05C000) == 0 )
  {
    v9 = 0;
    v10 = 0;
    v14 = 0;
    v13 = 0;
    if ( pidl2 )
    {
      v8 = SimpleToRealIDListWithContext((int)this, FEM_NAVIGATION, pidl2, (LPITEMIDLIST *)&v14);
      if ( v8 < 0 )
        goto LABEL_14;
      if ( pidlExtra )
      {
        v11 = SimpleToRealIDListWithContext((int)this, FEM_NAVIGATION, pidlExtra, (LPITEMIDLIST *)&v13);
        v10 = (ITEMIDLIST *)v13;
        v8 = v11;
      }
      if ( v8 < 0 )
      {
LABEL_14:
        v9 = (ITEMIDLIST *)v14;
        goto LABEL_12;
      }
      v9 = (ITEMIDLIST *)v14;
      v6 = this;
    }
    v8 = CSFToolbar::_OnFSNotify((CSFToolbar *)((char *)v6 - 132), this, a3, v9, v10, (int)this);
LABEL_12:
    CoTaskMemFree(v9);
    CoTaskMemFree(v10);
    return v8;
  }
  return CSFToolbar::_OnFSNotify((CSFToolbar *)((char *)this - 132), this, a3, pidl2, pidlExtra, (int)this);
}
