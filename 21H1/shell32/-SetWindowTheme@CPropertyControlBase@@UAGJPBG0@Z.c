/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z @ 0x698E3630
 * Callers:
 *     ?SetWindowTheme@CMVPEditControl@@UAGJPBG0@Z @ 0x698E35F0 (-SetWindowTheme@CMVPEditControl@@UAGJPBG0@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@W3AGJPBG0@Z @ 0x699A8820 (-SetWindowTheme@CPropertyControlBase@@W3AGJPBG0@Z.c)
 *     ?SetWindowTheme@CStaticPropertyControl@@UAGJPBG0@Z @ 0x69B2DA40 (-SetWindowTheme@CStaticPropertyControl@@UAGJPBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 */

int __stdcall CPropertyControlBase::SetWindowTheme(
        CPropertyControlBase *this,
        LPCWSTR pszSubAppName,
        LPCWSTR pszSubIdList)
{
  LocalFree(*((HLOCAL *)this + 17));
  *((_DWORD *)this + 17) = 0;
  if ( pszSubAppName )
    _AllocStringWorker<CTLocalAllocPolicy>(pszSubAppName, wcslen(pszSubAppName), 1, (char *)this + 68);
  LocalFree(*((HLOCAL *)this + 18));
  *((_DWORD *)this + 18) = 0;
  if ( pszSubIdList )
    _AllocStringWorker<CTLocalAllocPolicy>(pszSubIdList, wcslen(pszSubIdList), 1, (char *)this + 72);
  if ( *((_DWORD *)this + 7) )
    SetWindowTheme(*((HWND *)this + 7), pszSubAppName, pszSubIdList);
  if ( *((_DWORD *)this + 8) )
    SetWindowTheme(*((HWND *)this + 8), pszSubAppName, pszSubIdList);
  if ( (*((_BYTE *)this + 88) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)((char *)this - 32));
  return 0;
}
