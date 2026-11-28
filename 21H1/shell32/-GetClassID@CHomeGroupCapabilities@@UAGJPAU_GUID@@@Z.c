/*
 * XREFs of ?GetClassID@CHomeGroupCapabilities@@UAGJPAU_GUID@@@Z @ 0x69971EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupCapabilities::GetClassID(CHomeGroupCapabilities *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_HomeGroupCapabilities;
  return result;
}
