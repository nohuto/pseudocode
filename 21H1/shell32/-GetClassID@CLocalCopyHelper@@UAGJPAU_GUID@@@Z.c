/*
 * XREFs of ?GetClassID@CLocalCopyHelper@@UAGJPAU_GUID@@@Z @ 0x69971D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLocalCopyHelper::GetClassID(CLocalCopyHelper *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_LocalCopyHelper;
  return result;
}
