/*
 * XREFs of sub_180331238 @ 0x180331238
 * Callers:
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 *     sub_1803275A0 @ 0x1803275A0 (sub_1803275A0.c)
 *     sub_180331370 @ 0x180331370 (sub_180331370.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180331238(DirectUI::NativeHWNDHost *a1, UINT a2)
{
  HWND HWND; // rdi

  HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
  SetForegroundWindow(HWND);
  SetWindowPos(HWND, 0LL, 0, 0, 0, 0, a2);
  if ( IsIconic(HWND) )
    DirectUI::NativeHWNDHost::ShowWindow(a1, 9);
}
