/*
 * XREFs of ?GetClassID@CAssocApplicationElement@@UAGJPAU_GUID@@@Z @ 0x6996FB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocApplicationElement::GetClassID(CAssocApplicationElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocApplicationElement;
  return result;
}
