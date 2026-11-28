/*
 * XREFs of ?AddRef@CDesktopIconPropSheetPage@@UAGKXZ @ 0x69973BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDesktopIconPropSheetPage::AddRef(CDesktopIconPropSheetPage *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 1338);
}
