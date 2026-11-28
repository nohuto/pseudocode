/*
 * XREFs of ?GetClassID@CAppInstanceFolder@@UAGJPAU_GUID@@@Z @ 0x100D21B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceFolder::GetClassID(CAppInstanceFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AppInstanceFolder;
  return result;
}
