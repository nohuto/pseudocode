/*
 * XREFs of ?GetClassID@CAssocStarElement@@UAGJPAU_GUID@@@Z @ 0x6996FC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocStarElement::GetClassID(CAssocStarElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocStarElement;
  return result;
}
