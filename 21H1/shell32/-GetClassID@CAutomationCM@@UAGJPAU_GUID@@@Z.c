/*
 * XREFs of ?GetClassID@CAutomationCM@@UAGJPAU_GUID@@@Z @ 0x69972580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutomationCM::GetClassID(CAutomationCM *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_AutomationCM;
  return result;
}
