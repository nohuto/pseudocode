/*
 * XREFs of SHELL32_915 @ 0x180037B00
 * Callers:
 *     SHELL32_759 @ 0x1800113D0 (SHELL32_759.c)
 *     sub_180037900 @ 0x180037900 (sub_180037900.c)
 *     SHELL32_SHCreateLocalServer @ 0x1802CC250 (SHELL32_SHCreateLocalServer.c)
 * Callees:
 *     sub_180037B74 @ 0x180037B74 (sub_180037B74.c)
 *     sub_180037C5C @ 0x180037C5C (sub_180037C5C.c)
 */

HRESULT __fastcall SHELL32_915(IID *rclsid, int a2, const IID *a3, LPVOID *a4)
{
  if ( (unsigned int)sub_180037C5C() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    sub_180037B74(rclsid, 0LL);
    return CoCreateInstance(rclsid, 0LL, a2 | 4, a3, a4);
  }
}
