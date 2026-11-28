/*
 * XREFs of ?GetCanonicalName@COpenWithExplorerCommand@@UAGJPAU_GUID@@@Z @ 0x69970350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenWithExplorerCommand::GetCanonicalName(COpenWithExplorerCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_OpenWithExplorerCommand;
  return result;
}
