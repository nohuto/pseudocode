/*
 * XREFs of sub_1804B98D0 @ 0x1804B98D0
 * Callers:
 *     sub_1804B96E0 @ 0x1804B96E0 (sub_1804B96E0.c)
 * Callees:
 *     sub_1804BA3E4 @ 0x1804BA3E4 (sub_1804BA3E4.c)
 */

int __fastcall sub_1804B98D0(__int64 a1, WCHAR *a2, int a3)
{
  int v5; // eax

  *a2 = 0;
  v5 = sub_1804BA3E4();
  return LoadStringW(hInstance, v5 != 0 ? 9319 : 9308, a2, a3);
}
