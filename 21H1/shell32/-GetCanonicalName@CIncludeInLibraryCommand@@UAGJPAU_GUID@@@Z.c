/*
 * XREFs of ?GetCanonicalName@CIncludeInLibraryCommand@@UAGJPAU_GUID@@@Z @ 0x69973D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIncludeInLibraryCommand::GetCanonicalName(CIncludeInLibraryCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_LibraryIncludeInLibrarySelectRibbonCommand;
  return result;
}
