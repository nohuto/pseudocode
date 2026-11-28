/*
 * XREFs of ?GetClassID@CQuickLinks@@UAGJPAU_GUID@@@Z @ 0x699740E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::GetClassID(CQuickLinks *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_QuickLinks;
  return result;
}
