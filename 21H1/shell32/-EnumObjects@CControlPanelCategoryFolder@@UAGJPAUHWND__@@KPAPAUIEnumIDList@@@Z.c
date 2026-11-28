/*
 * XREFs of ?EnumObjects@CControlPanelCategoryFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698A7C50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CControlPanelCategoryEnum@@SGJABU_GUID@@PAPAX@Z @ 0x698A7C86 (-CreateInstance@CControlPanelCategoryEnum@@SGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CControlPanelCategoryFolder::EnumObjects(
        CControlPanelCategoryFolder *this,
        HWND a2,
        char a3,
        struct IEnumIDList **a4)
{
  int v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  void **v7; // [esp+4h] [ebp-4h]

  v4 = 1;
  *a4 = 0;
  if ( (a3 & 0x20) != 0 && !SHWindowsPolicy(POLID_NoControlPanel) )
    return CControlPanelCategoryEnum::CreateInstance(v6, v7);
  return v4;
}
