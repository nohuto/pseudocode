/*
 * XREFs of sub_18040A04C @ 0x18040A04C
 * Callers:
 *     sub_180409FF8 @ 0x180409FF8 (sub_180409FF8.c)
 *     sub_18040A280 @ 0x18040A280 (sub_18040A280.c)
 *     sub_18040A650 @ 0x18040A650 (sub_18040A650.c)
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18040A04C(__int64 a1, char **a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-59h]
  HLOCAL hMem; // [rsp+30h] [rbp-49h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-41h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h]
  __int64 (__fastcall **v19)(int, int, int, int, __int64); // [rsp+50h] [rbp-29h] BYREF
  WCHAR v20[32]; // [rsp+60h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  sub_180088D6C(&hMem, 0LL);
  v5 = sub_1800A15B8(v4, (LPWSTR *)&hMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940((int)retaddr, 116, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h", v5);
    goto LABEL_14;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v18 = 0LL;
  v7 = -1LL;
  v8 = sub_1800C69B8((LPVOID *)&lpsz, (__int64)hMem, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = sub_180109600((__int64)&lpsz, a1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      sub_18005F468(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v19 = &off_1805D53B0;
      sub_18005F468(&lpsz);
      v8 = sub_180546548((unsigned int)&v19, (_DWORD)lpsz, 2 * cchLength[0] + 2, v10, (__int64)v20);
      v6 = v8;
      if ( v8 >= 0 )
      {
        do
          ++v7;
        while ( v20[v7] );
        v8 = sub_180086AE0(v12, v11, v20, v7, v14, a2);
        v6 = v8;
        if ( v8 >= 0 )
          goto LABEL_13;
        v9 = 131;
      }
      else
      {
        v9 = 130;
      }
    }
    else
    {
      v9 = 122;
    }
  }
  else
  {
    v9 = 120;
  }
  sub_1800D1940((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h", v8);
LABEL_13:
  sub_180055200((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v6;
}
