/*
 * XREFs of ?GetClassID@CACLMulti@@UAGJPAU_GUID@@@Z @ 0x699725E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::GetClassID(CACLMulti *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ACLMulti;
  return result;
}
