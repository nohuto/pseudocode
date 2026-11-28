/*
 * XREFs of sub_1801EEF78 @ 0x1801EEF78
 * Callers:
 *     sub_1801F9184 @ 0x1801F9184 (sub_1801F9184.c)
 *     sub_1801FC3C0 @ 0x1801FC3C0 (sub_1801FC3C0.c)
 *     sub_1801FC4C0 @ 0x1801FC4C0 (sub_1801FC4C0.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_180299F20 @ 0x180299F20 (sub_180299F20.c)
 *     sub_18029A868 @ 0x18029A868 (sub_18029A868.c)
 *     sub_18029AA64 @ 0x18029AA64 (sub_18029AA64.c)
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 *     sub_1802D6CF8 @ 0x1802D6CF8 (sub_1802D6CF8.c)
 *     sub_180344DD0 @ 0x180344DD0 (sub_180344DD0.c)
 *     sub_180399764 @ 0x180399764 (sub_180399764.c)
 *     sub_18039A824 @ 0x18039A824 (sub_18039A824.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 *     sub_1804AF5A0 @ 0x1804AF5A0 (sub_1804AF5A0.c)
 *     sub_1804AF960 @ 0x1804AF960 (sub_1804AF960.c)
 *     sub_1804B09D4 @ 0x1804B09D4 (sub_1804B09D4.c)
 *     sub_18051C360 @ 0x18051C360 (sub_18051C360.c)
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801EEF78(HWND a1, int a2, WPARAM a3)
{
  HICON v3; // rax

  v3 = (HICON)SendDlgItemMessageW(a1, a2, 0x170u, a3, 0LL);
  if ( v3 )
    LODWORD(v3) = DestroyIcon(v3);
  return (int)v3;
}
