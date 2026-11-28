/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB1D0
 * Callers:
 *     <none>
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 */

HRESULT __thiscall CShellDriveProps::GetDisplayName(CControlPanelCategoryFolder **this, LPWSTR pszBuf, UINT cchBuf)
{
  return DisplayNameOfW(this[4], this[5], CPVIEW_CATEGORY, pszBuf, cchBuf);
}
