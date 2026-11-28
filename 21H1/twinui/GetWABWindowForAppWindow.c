/*
 * XREFs of GetWABWindowForAppWindow @ 0x10365C5D
 * Callers:
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z @ 0x10365064 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetWABWindowForAppWindow(HWND hwnd)
{
  _BYTE v2[12]; // [esp-4h] [ebp-Ch] BYREF

  *(_QWORD *)&v2[4] = (unsigned int)GetAncestor(hwnd, 2u);
  *(_DWORD *)v2 = &v2[4];
  EnumWindows((WNDENUMPROC)CheckForWABWindows, *(LPARAM *)v2);
  return *(_DWORD *)&v2[8];
}
