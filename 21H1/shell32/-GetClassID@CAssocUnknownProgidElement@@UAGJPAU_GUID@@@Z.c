/*
 * XREFs of ?GetClassID@CAssocUnknownProgidElement@@UAGJPAU_GUID@@@Z @ 0x6996FCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocUnknownProgidElement::GetClassID(CAssocUnknownProgidElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocUnknownProgidElement;
  return result;
}
