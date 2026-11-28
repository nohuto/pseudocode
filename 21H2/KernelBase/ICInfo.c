/*
 * XREFs of ICInfo @ 0x180083540
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

BOOL __stdcall ICInfo(DWORD fccType, DWORD fccHandler, ICINFO *lpicinfo)
{
  memset_0(lpicinfo, 0, sizeof(ICINFO));
  return 0;
}
