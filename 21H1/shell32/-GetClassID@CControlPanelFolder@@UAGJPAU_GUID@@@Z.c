/*
 * XREFs of ?GetClassID@CControlPanelFolder@@UAGJPAU_GUID@@@Z @ 0x69972750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::GetClassID(CControlPanelFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ControlPanel;
  return result;
}
