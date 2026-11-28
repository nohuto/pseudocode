/*
 * XREFs of ?IsOS_OS_TABLETPC@@YGHXZ @ 0x698F843D
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 *     ?TaskCondEval_IsTabletPC@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09690 (-TaskCondEval_IsTabletPC@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     _SetModeBias@4 @ 0x69CBA285 (_SetModeBias@4.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsOS_OS_TABLETPC()
{
  BOOL v0; // esi
  HANDLE v1; // eax
  void *v2; // edi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"Global\\TabletHardwarePresent");
  v2 = v1;
  if ( v1 )
  {
    v0 = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
