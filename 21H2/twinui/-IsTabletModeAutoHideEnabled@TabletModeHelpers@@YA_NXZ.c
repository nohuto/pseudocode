/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801F6834
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007E00 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18004B410 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18001A708 (SHRegGetUSDWORDW.c)
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled(TabletModeHelpers *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
