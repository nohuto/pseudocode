/*
 * XREFs of ?GetClassID@CAssocFolderElement@@UAGJPAU_GUID@@@Z @ 0x6996FBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocFolderElement::GetClassID(CAssocFolderElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocFolderElement;
  return result;
}
