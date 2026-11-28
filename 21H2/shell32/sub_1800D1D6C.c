/*
 * XREFs of sub_1800D1D6C @ 0x1800D1D6C
 * Callers:
 *     sub_1800D0EB8 @ 0x1800D0EB8 (sub_1800D0EB8.c)
 *     sub_18025C7A4 @ 0x18025C7A4 (sub_18025C7A4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D1D6C(__int64 a1, __int64 a2)
{
  int v3; // eax
  int NextStorageType; // ebx
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v6 = 0LL;
  v3 = OpenStorageTypeSearch(&v6);
  NextStorageType = v3;
  if ( v3 < 0 )
  {
    sub_1800D1940((int)retaddr, 1793, (int)"shell\\shell32\\lowdisk.cpp", v3);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    NextStorageType = SelectStorageVolumeEx(v6, 0LL, 0LL, 0LL, 0LL, 0, &v8, &v8);
    if ( NextStorageType >= 0 )
      NextStorageType = FindNextStorageTypeEx(v6, 30LL, &pszStart, &v7, a2, &v8);
    if ( v6 )
      CloseFindStorageSearch(&v6);
  }
  return (unsigned int)NextStorageType;
}
