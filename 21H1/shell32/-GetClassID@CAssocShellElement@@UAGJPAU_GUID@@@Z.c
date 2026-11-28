/*
 * XREFs of ?GetClassID@CAssocShellElement@@UAGJPAU_GUID@@@Z @ 0x6996FC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocShellElement::GetClassID(CAssocShellElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocShellElement;
  return result;
}
