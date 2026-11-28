/*
 * XREFs of ?GetClassID@CDynamicStorage@@UAGJPAU_GUID@@@Z @ 0x699726D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDynamicStorage::GetClassID(CDynamicStorage *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_DynamicStorage;
  return result;
}
