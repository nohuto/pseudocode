/*
 * XREFs of ?GetClassID@CISFBand@@UAGJPAU_GUID@@@Z @ 0x69974030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::GetClassID(CISFBand *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ISFBand;
  return result;
}
