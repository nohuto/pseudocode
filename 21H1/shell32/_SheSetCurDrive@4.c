/*
 * XREFs of _SheSetCurDrive@4 @ 0x69A1B590
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SheChangeDirW@4 @ 0x69A1B1CA (_SheChangeDirW@4.c)
 *     _SheGetDirW@8 @ 0x69A1B451 (_SheGetDirW@8.c)
 */

int __userpurge SheSetCurDrive@<eax>(int a1@<ebx>, int a2)
{
  size_t v3[65]; // [esp-4h] [ebp-210h] BYREF

  LODWORD(v3[0]) = 520;
  memset((char *)v3 + 4, 0, v3[0]);
  if ( g_szCurDrvDirW == (_WORD)a2 + 65 )
    return 0;
  SheGetDirW((WCHAR *)v3 + 2, a2 + 1, a1);
  return SheChangeDirW((STRSAFE_LPWSTR)v3 + 2);
}
