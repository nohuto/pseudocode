/*
 * XREFs of ?GetClassID@CAssocLocationElement@@UAGJPAU_GUID@@@Z @ 0x6996FC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocLocationElement::GetClassID(CAssocLocationElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocLocationElement;
  return result;
}
