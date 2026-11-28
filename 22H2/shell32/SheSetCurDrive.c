/*
 * XREFs of SheSetCurDrive @ 0x1801D82E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     SheChangeDirW @ 0x1801D7E14 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801D8144 (SheGetDirW.c)
 */

__int64 __fastcall SheSetCurDrive(int a1)
{
  WCHAR v3[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(v3, 0, 0x208uLL);
  if ( g_szCurDrvDirW == (_WORD)a1 + 65 )
    return 0LL;
  SheGetDirW(a1 + 1, (__int64)v3);
  return SheChangeDirW(v3);
}
