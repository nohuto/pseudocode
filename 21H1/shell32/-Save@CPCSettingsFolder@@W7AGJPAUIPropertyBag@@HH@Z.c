/*
 * XREFs of ?Save@CPCSettingsFolder@@W7AGJPAUIPropertyBag@@HH@Z @ 0x699AAE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::Save(int a1, struct IShellItem *a2, int *a3, int *a4)
{
  return CBrowseForFolder::OnGetDefaultIconIndex((CBrowseForFolder *)(a1 - 8), a2, a3, a4);
}
