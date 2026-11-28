/*
 * XREFs of ?GetClassID@CSearchConnectorFolder@@UAGJPAU_GUID@@@Z @ 0x69973DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchConnectorFolder::GetClassID(CSearchConnectorFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_SearchConnectorFolder;
  return result;
}
