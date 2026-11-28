/*
 * XREFs of ?GetClassID@CAssocSyncRootShellElement@@UAGJPAU_GUID@@@Z @ 0x6996FC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocSyncRootShellElement::GetClassID(CAssocSyncRootShellElement *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AssocSyncRootShellElement;
  return result;
}
