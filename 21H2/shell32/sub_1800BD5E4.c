/*
 * XREFs of sub_1800BD5E4 @ 0x1800BD5E4
 * Callers:
 *     sub_1800357F0 @ 0x1800357F0 (sub_1800357F0.c)
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_180206BCC @ 0x180206BCC (sub_180206BCC.c)
 *     sub_1802540C0 @ 0x1802540C0 (sub_1802540C0.c)
 *     sub_180282238 @ 0x180282238 (sub_180282238.c)
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 *     sub_18029D720 @ 0x18029D720 (sub_18029D720.c)
 *     sub_18035BE30 @ 0x18035BE30 (sub_18035BE30.c)
 *     sub_1804572B8 @ 0x1804572B8 (sub_1804572B8.c)
 *     sub_180457834 @ 0x180457834 (sub_180457834.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_180459234 @ 0x180459234 (sub_180459234.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800BD5E4(LPVOID *a1, unsigned int a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    v3 = a1;
    v4 = a2;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a1);
}
