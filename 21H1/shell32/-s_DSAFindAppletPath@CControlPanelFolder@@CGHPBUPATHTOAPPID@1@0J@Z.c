/*
 * XREFs of ?s_DSAFindAppletPath@CControlPanelFolder@@CGHPBUPATHTOAPPID@1@0J@Z @ 0x698AB3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::s_DSAFindAppletPath(
        const struct CControlPanelFolder::PATHTOAPPID *a1,
        LPCWSTR pszStr1,
        LPCWSTR pszStr2)
{
  return StrCmpICW(pszStr1, pszStr2);
}
