/*
 * XREFs of ?s_DSAFindAppId@CControlPanelFolder@@CGHPBUPATHTOAPPID@1@0J@Z @ 0x69BAA810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::s_DSAFindAppId(
        const struct CControlPanelFolder::PATHTOAPPID *a1,
        const WCHAR *a2,
        LPCWSTR pszStr2)
{
  return StrCmpICW(a2 + 521, pszStr2);
}
