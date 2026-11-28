/*
 * XREFs of ?GetCanonicalName@CNewItemCommand@@UAGJPAU_GUID@@@Z @ 0x69973BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CNewItemCommand::GetCanonicalName(CNewItemCommand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ExplorerNewItemCommand;
  return result;
}
