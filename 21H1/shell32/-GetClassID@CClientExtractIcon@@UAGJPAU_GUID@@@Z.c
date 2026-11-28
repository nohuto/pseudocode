/*
 * XREFs of ?GetClassID@CClientExtractIcon@@UAGJPAU_GUID@@@Z @ 0x69972820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CClientExtractIcon::GetClassID(CClientExtractIcon *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ClientExtractIcon;
  return result;
}
