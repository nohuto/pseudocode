/*
 * XREFs of ?GetClassID@CAssocProgidElement@@MAGJPAU_GUID@@@Z @ 0x6996D450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocProgidElement::GetClassID(CAssocProgidElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocProgidElement;
  return result;
}
