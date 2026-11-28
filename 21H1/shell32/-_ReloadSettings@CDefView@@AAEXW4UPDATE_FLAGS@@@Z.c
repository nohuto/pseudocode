/*
 * XREFs of ?_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z @ 0x699655B2
 * Callers:
 *     ?_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x699654B9 (-_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 *     ?_CallRefresh@CDefView@@AAEXH@Z @ 0x6994B271 (-_CallRefresh@CDefView@@AAEXH@Z.c)
 */

int __thiscall CDefView::_ReloadSettings(CDefView *this, unsigned int a2)
{
  unsigned int v3; // esi

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
    CDefView::_CallRefresh(this, (struct _ITEMIDLIST_ABSOLUTE **)1);
  v3 = *((_DWORD *)this + 92);
  CDefView::_SetUpMenus(this, v3);
  *((_DWORD *)this + 92) = v3;
  CDefView::_ApplySettings(this, (a2 >> 2) & 1, 1);
  return IsPathSharedW(&pszSubIdList, 1);
}
