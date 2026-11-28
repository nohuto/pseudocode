/*
 * XREFs of ?Init@CTasksFolder@@QAEJXZ @ 0x69B83A13
 * Callers:
 *     _CControlPanelTasks_CreateInstance@12 @ 0x69B84D70 (_CControlPanelTasks_CreateInstance@12.c)
 * Callees:
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTasksFolder::Init(void **this)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0, ppidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, this + 12);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
