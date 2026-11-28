/*
 * XREFs of ?GetCanonicalName@CCopyAsPathMenu@@UAGJPAU_GUID@@@Z @ 0x69973B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCopyAsPathMenu::GetCanonicalName(CCopyAsPathMenu *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)UICID_CopyAsPathCommand;
  return result;
}
