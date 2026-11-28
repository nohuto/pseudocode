/*
 * XREFs of ?Release@CAppSuggestedLocationsFolderEnum@@UAGKXZ @ 0x698F2EF0
 * Callers:
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698F2E60 (-EnumObjects@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@W3AGKXZ @ 0x699AF380 (-Release@CAppSuggestedLocationsFolderEnum@@W3AGKXZ.c)
 * Callees:
 *     ??_ECAppSuggestedLocationsFolderEnum@@EAEPAXI@Z @ 0x698F2F18 (--_ECAppSuggestedLocationsFolderEnum@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CAppSuggestedLocationsFolderEnum::Release(CAppSuggestedLocationsFolderEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CAppSuggestedLocationsFolderEnum::`vector deleting destructor'(this, 1);
  return v1;
}
