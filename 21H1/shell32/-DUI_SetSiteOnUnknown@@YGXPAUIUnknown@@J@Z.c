/*
 * XREFs of ?DUI_SetSiteOnUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB460
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall DUI_SetSiteOnUnknown(IUnknown *punk, IUnknown *punkSite)
{
  return IUnknown_SetSite(punk, punkSite);
}
