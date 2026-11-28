/*
 * XREFs of ?_ObtainPIDLName@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CD9C70
 * Callers:
 *     <none>
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 */

void __thiscall CSFToolbar::_ObtainPIDLName(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *pidl,
        LPWSTR pszBuf,
        UINT cchBuf)
{
  DisplayNameOfW(this[38], pidl, CPVIEW_CLASSIC, pszBuf, cchBuf);
}
