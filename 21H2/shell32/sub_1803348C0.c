/*
 * XREFs of sub_1803348C0 @ 0x1803348C0
 * Callers:
 *     sub_180329B20 @ 0x180329B20 (sub_180329B20.c)
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 * Callees:
 *     sub_180331D10 @ 0x180331D10 (sub_180331D10.c)
 *     sub_18033476C @ 0x18033476C (sub_18033476C.c)
 */

void __fastcall sub_1803348C0(DirectUI::NativeHWNDHost *a1)
{
  HWND HWND; // rax

  if ( (unsigned int)sub_180331D10((__int64)a1, 0) == 1
    || (HWND = DirectUI::NativeHWNDHost::GetHWND(a1), (unsigned int)ShellMessageBoxWrapW(hInstance, HWND, 33154LL) == 6) )
  {
    sub_18033476C((__int64)a1);
  }
}
