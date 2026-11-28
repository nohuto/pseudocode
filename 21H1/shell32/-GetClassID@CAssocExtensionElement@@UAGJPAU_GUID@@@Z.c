/*
 * XREFs of ?GetClassID@CAssocExtensionElement@@UAGJPAU_GUID@@@Z @ 0x6996FBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocExtensionElement::GetClassID(CAssocExtensionElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocExtensionElement;
  return result;
}
