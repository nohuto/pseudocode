/*
 * XREFs of sub_1802A9270 @ 0x1802A9270
 * Callers:
 *     sub_1802ECAC0 @ 0x1802ECAC0 (sub_1802ECAC0.c)
 *     sub_1802ECDA4 @ 0x1802ECDA4 (sub_1802ECDA4.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180546548 @ 0x180546548 (sub_180546548.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A9270(__int64 a1, char **a2)
{
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  int v7; // eax
  int v8; // edx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-49h]
  HLOCAL hMem; // [rsp+30h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+48h] [rbp-21h]
  __int64 (__fastcall **v18)(int, int, int, int, __int64); // [rsp+50h] [rbp-19h] BYREF
  WCHAR v19[32]; // [rsp+60h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  sub_180088D6C(&hMem, 0LL);
  v4 = sub_1800A15B8(v3, (LPWSTR *)&hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940((int)retaddr, 116, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h", v4);
    goto LABEL_14;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v17 = 0LL;
  v6 = -1LL;
  v7 = sub_1800C69B8((LPVOID *)&lpsz, (__int64)hMem, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = sub_180109600((__int64)&lpsz, (__int64)L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
    v5 = v7;
    if ( v7 >= 0 )
    {
      sub_18005F468(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v18 = &off_1805D53B0;
      sub_18005F468(&lpsz);
      v7 = sub_180546548((unsigned int)&v18, (_DWORD)lpsz, 2 * cchLength[0] + 2, v9, (__int64)v19);
      v5 = v7;
      if ( v7 >= 0 )
      {
        do
          ++v6;
        while ( v19[v6] );
        v7 = sub_180086AE0(v11, v10, v19, v6, v13, a2);
        v5 = v7;
        if ( v7 >= 0 )
          goto LABEL_13;
        v8 = 131;
      }
      else
      {
        v8 = 130;
      }
    }
    else
    {
      v8 = 122;
    }
  }
  else
  {
    v8 = 120;
  }
  sub_1800D1940((int)retaddr, v8, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h", v7);
LABEL_13:
  sub_180055200((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v5;
}
