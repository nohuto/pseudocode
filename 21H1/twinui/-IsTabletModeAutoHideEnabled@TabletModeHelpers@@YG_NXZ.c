/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ @ 0x102361AB
 * Callers:
 *     ?SetVisible@CEdgeUiInput@@UAGJ_N@Z @ 0x100BF420 (-SetVisible@CEdgeUiInput@@UAGJ_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x10238080 (-v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 */

bool TabletModeHelpers::IsTabletModeAutoHideEnabled()
{
  return SHRegGetUSDWORDW(
           (int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (HKEY)L"TaskbarAutoHideInTabletMode",
           0) != 0;
}
