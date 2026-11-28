/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AAEHXZ @ 0x69C0A5E3
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AAEKXZ @ 0x69C09A25 (-_EffectFromFolder@CFSDropTarget@@AAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsRemovableDevicePath@@YGHPBG@Z @ 0x69A5EE04 (-IsRemovableDevicePath@@YGHPBG@Z.c)
 *     ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28 (-DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z.c)
 */

BOOL __thiscall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  BOOL result; // eax
  unsigned __int16 *pszPath[131]; // [esp+0h] [ebp-210h] BYREF

  if ( DisplayNameOfFolder(
         (IBindCtx_vtbl *)0x8000,
         this[5],
         (LPWSTR)pszPath,
         (unsigned int)this,
         pszPath[0],
         (int)pszPath[1]) < 0 )
    return 1;
  if ( PathIsUNCW((LPCWSTR)pszPath) )
    return 1;
  result = IsRemovableDevicePath((WCHAR *)pszPath);
  if ( result )
    return 1;
  return result;
}
