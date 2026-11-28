/*
 * XREFs of ?QueryContextMenu@CContextMenuOnHMENU@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6B40
 * Callers:
 *     <none>
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z @ 0x69CB7213 (-_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z.c)
 */

UINT __stdcall CContextMenuOnHMENU::QueryContextMenu(
        CContextMenuOnHMENU *this,
        HMENU hmDst,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  HMENU v7; // [esp-4h] [ebp-Ch]

  v7 = (HMENU)*((_DWORD *)this + 2);
  *((_DWORD *)this + 4) = uIDAdjust;
  CContextMenuOnHMENU::_RebaseMenu(this, v7);
  return Shell_MergeMenus(hmDst, *((HMENU *)this + 2), uInsert, uIDAdjust, uIDAdjustMax, 6u) - *((_DWORD *)this + 4);
}
