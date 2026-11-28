/*
 * XREFs of sub_18014B8C0 @ 0x18014B8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014A800 @ 0x18014A800 (sub_18014A800.c)
 */

__int64 __fastcall sub_18014B8C0(__int64 a1, __int64 a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[1] = 155LL;
  v4[0] = L"Windows.Foundation.Collections.IIterator`1<Windows.Foundation.Collections.IKeyValuePair`2<WindowsUdk.UI.Shell."
           "DesktopSpotlight.WallpaperAttribute, String>>";
  sub_18014A800(a2, (__int64)v4);
  return a2;
}
