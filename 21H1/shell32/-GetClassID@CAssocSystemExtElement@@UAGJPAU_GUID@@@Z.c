/*
 * XREFs of ?GetClassID@CAssocSystemExtElement@@UAGJPAU_GUID@@@Z @ 0x6996FCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocSystemExtElement::GetClassID(CAssocSystemExtElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocSystemElement;
  return result;
}
