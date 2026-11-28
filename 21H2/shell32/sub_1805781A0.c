/*
 * XREFs of sub_1805781A0 @ 0x1805781A0
 * Callers:
 *     <none>
 * Callees:
 *     FindNextFileW @ 0x180115E03 (FindNextFileW.c)
 */

DWORD __fastcall sub_1805781A0(__int64 a1, void *a2, _WIN32_FIND_DATAW *a3)
{
  if ( FindNextFileW(a2, a3) )
    return 0;
  else
    return GetLastError();
}
