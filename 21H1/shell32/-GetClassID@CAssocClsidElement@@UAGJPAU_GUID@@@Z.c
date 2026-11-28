/*
 * XREFs of ?GetClassID@CAssocClsidElement@@UAGJPAU_GUID@@@Z @ 0x6996FB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocClsidElement::GetClassID(CAssocClsidElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocClsidElement;
  return result;
}
