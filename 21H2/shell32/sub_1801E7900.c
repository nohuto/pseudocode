/*
 * XREFs of sub_1801E7900 @ 0x1801E7900
 * Callers:
 *     sub_1803D7C3D @ 0x1803D7C3D (sub_1803D7C3D.c)
 *     sub_180444211 @ 0x180444211 (sub_180444211.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801E7900(__int128 *a1)
{
  __int128 v1; // xmm1

  v1 = *a1;
  *a1 = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
