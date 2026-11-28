/*
 * XREFs of ?GetCanonicalName@CLibraryLocationCommand@@UAGJPAU_GUID@@@Z @ 0x69973D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLibraryLocationCommand::GetCanonicalName(CLibraryLocationCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_LibraryLocationCommand;
  return result;
}
