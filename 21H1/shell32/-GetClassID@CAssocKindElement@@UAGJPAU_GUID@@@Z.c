/*
 * XREFs of ?GetClassID@CAssocKindElement@@UAGJPAU_GUID@@@Z @ 0x6996FBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocKindElement::GetClassID(CAssocKindElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocKindElement;
  return result;
}
