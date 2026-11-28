/*
 * XREFs of ?GetClassID@CControlPanelCategoryFolder@@UAGJPAU_GUID@@@Z @ 0x69972490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelCategoryFolder::GetClassID(CControlPanelCategoryFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ControlPanelCategory;
  return result;
}
