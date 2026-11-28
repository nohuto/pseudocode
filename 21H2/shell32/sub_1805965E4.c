/*
 * XREFs of sub_1805965E4 @ 0x1805965E4
 * Callers:
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1805965E4(LPWSTR lpDst)
{
  memset(lpDst, 0, 0x208uLL);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", lpDst, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}
