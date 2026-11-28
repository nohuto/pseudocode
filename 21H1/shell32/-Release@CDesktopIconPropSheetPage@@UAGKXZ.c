/*
 * XREFs of ?Release@CDesktopIconPropSheetPage@@UAGKXZ @ 0x69C87500
 * Callers:
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ @ 0x69C93DE7 (-_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ.c)
 * Callees:
 *     ??_ECDesktopIconPropSheetPage@@EAEPAXI@Z @ 0x69C82950 (--_ECDesktopIconPropSheetPage@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CDesktopIconPropSheetPage::Release(CDesktopIconPropSheetPage *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1338);
  if ( !v1 && this )
    CDesktopIconPropSheetPage::`vector deleting destructor'((ElementWrapper **)this, 1);
  return v1;
}
