/*
 * XREFs of sub_180037E08 @ 0x180037E08
 * Callers:
 *     sub_1800363B0 @ 0x1800363B0 (sub_1800363B0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     CloseHandle @ 0x1801157C3 (CloseHandle.c)
 */

LPVOID __fastcall sub_180037E08(LPVOID lpMem)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)lpMem = off_1805AD730;
  *((_QWORD *)lpMem + 1) = off_1805AD710;
  v2 = (void *)*((_QWORD *)lpMem + 3);
  if ( v2 )
    CloseHandle(v2);
  v3 = (HKEY)*((_QWORD *)lpMem + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)lpMem + 8);
  if ( v4 )
    CloseThreadpoolWork(v4);
  CoTaskMemFree(*((LPVOID *)lpMem + 10));
  sub_180069DF0(lpMem);
  return lpMem;
}
