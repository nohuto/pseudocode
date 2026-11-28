/*
 * XREFs of sub_180108848 @ 0x180108848
 * Callers:
 *     sub_1801087A0 @ 0x1801087A0 (sub_1801087A0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180108940 @ 0x180108940 (sub_180108940.c)
 *     sub_1801089D4 @ 0x1801089D4 (sub_1801089D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18037427C @ 0x18037427C (sub_18037427C.c)
 *     sub_180374F50 @ 0x180374F50 (sub_180374F50.c)
 */

__int64 __fastcall sub_180108848(const WCHAR *a1, _BYTE *a2)
{
  int v4; // ebx
  int v5; // eax
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  _BYTE v10[8]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  pv = 0LL;
  *((_QWORD *)&v12 + 1) = 0LL;
  *a2 = 0;
  *(_QWORD *)&v12 = &pv;
  LOBYTE(v13) = 1;
  v4 = sub_1801089D4(a1);
  if ( (_BYTE)v13 )
    sub_1800AF488((void **)v12, *((void **)&v12 + 1));
  if ( v4 < 0 )
  {
    v7 = v4;
    v8 = 2062;
  }
  else
  {
    if ( !pv )
    {
      sub_180374F50(
        retaddr,
        2084LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        3LL,
        "Volume not found, volume: %ls",
        a1);
      goto LABEL_9;
    }
    v10[0] = 0;
    v13 = 2;
    v12 = xmmword_180638D48;
    v5 = sub_180108940(pv, &v12, L"DEVPKEY_Storage_Portable", v10);
    v4 = v5;
    if ( v5 < 0 )
      sub_1800D1940(
        (int)retaddr,
        1989,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        v5);
    else
      v4 = 0;
    if ( v4 < 0 )
    {
      v7 = v4;
      v8 = 2067;
    }
    else
    {
      if ( !v10[0] )
      {
LABEL_9:
        v4 = 0;
        goto LABEL_10;
      }
      v10[0] = 0;
      v9 = sub_18037427C(pv, v10);
      v4 = v9;
      if ( v9 >= 0 )
      {
        if ( !v10[0] )
          *a2 = 1;
        goto LABEL_9;
      }
      v7 = v9;
      v8 = 2071;
    }
  }
  sub_1800D1940(
    (int)retaddr,
    v8,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    v7);
LABEL_10:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
