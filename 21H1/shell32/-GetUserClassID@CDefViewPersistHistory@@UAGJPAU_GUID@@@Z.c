/*
 * XREFs of ?GetUserClassID@CDefViewPersistHistory@@UAGJPAU_GUID@@@Z @ 0x699716F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefViewPersistHistory::GetUserClassID(CDefViewPersistHistory *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_DefViewPersistHistory;
  return result;
}
