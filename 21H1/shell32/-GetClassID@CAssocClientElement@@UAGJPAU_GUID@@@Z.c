/*
 * XREFs of ?GetClassID@CAssocClientElement@@UAGJPAU_GUID@@@Z @ 0x6996FB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocClientElement::GetClassID(CAssocClientElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocClientElement;
  return result;
}
