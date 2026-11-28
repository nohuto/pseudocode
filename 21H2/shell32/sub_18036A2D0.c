/*
 * XREFs of sub_18036A2D0 @ 0x18036A2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036B2D8 @ 0x18036B2D8 (sub_18036B2D8.c)
 *     sub_18036CDB0 @ 0x18036CDB0 (sub_18036CDB0.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 */

__int64 __fastcall sub_18036A2D0(int a1, void **a2)
{
  HRESULT v4; // edi
  _DWORD *v5; // rbx
  FILETIME FileTime2; // [rsp+48h] [rbp-30h] BYREF

  FileTime2 = 0LL;
  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x20uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805E1410;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = sub_18036B2D8(v5);
    if ( v4 >= 0 )
    {
      v4 = sub_18036DAA4((int)v5, (int)L"MSDoDxp", a1 + 48, 0, 1, &FileTime2, 0LL);
      if ( v4 >= 0 )
      {
        v4 = sub_18036DAA4((int)v5, (int)L"MSTakeNoAction", a1 + 48, 0, 1, &FileTime2, 0LL);
        if ( v4 >= 0 )
          v4 = QISearch(v5, &stru_1805D19F0, &stru_180635C78, a2);
      }
    }
    sub_18036CDB0(v5);
  }
  return (unsigned int)v4;
}
