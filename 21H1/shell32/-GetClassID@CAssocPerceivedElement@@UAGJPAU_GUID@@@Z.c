/*
 * XREFs of ?GetClassID@CAssocPerceivedElement@@UAGJPAU_GUID@@@Z @ 0x6996FC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocPerceivedElement::GetClassID(CAssocPerceivedElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocPerceivedElement;
  return result;
}
