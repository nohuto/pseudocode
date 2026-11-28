/*
 * XREFs of sub_18036E48C @ 0x18036E48C
 * Callers:
 *     sub_180369C50 @ 0x180369C50 (sub_180369C50.c)
 *     sub_18036AAA0 @ 0x18036AAA0 (sub_18036AAA0.c)
 *     sub_18036AC20 @ 0x18036AC20 (sub_18036AC20.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036AEB8 @ 0x18036AEB8 (sub_18036AEB8.c)
 *     sub_18036B2D8 @ 0x18036B2D8 (sub_18036B2D8.c)
 *     sub_18036CDB0 @ 0x18036CDB0 (sub_18036CDB0.c)
 *     sub_18036D728 @ 0x18036D728 (sub_18036D728.c)
 *     sub_18036D810 @ 0x18036D810 (sub_18036D810.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 *     sub_18036DBF8 @ 0x18036DBF8 (sub_18036DBF8.c)
 */

__int64 __fastcall sub_18036E48C(__int64 a1, int a2, FILETIME *a3, void **a4)
{
  int v7; // r14d
  _DWORD *v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  int v11; // r11d
  int v12; // r9d
  const WCHAR *v13; // rsi
  int v14; // r9d
  int v15; // eax
  _DWORD *v16; // rax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v23; // [rsp+50h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-21h]
  __int128 v25; // [rsp+68h] [rbp-11h]
  __int128 v26; // [rsp+78h] [rbp-1h]
  __int64 v27; // [rsp+88h] [rbp+Fh]

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x20uLL);
  v9 = 1;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805E1410;
    *((_QWORD *)v8 + 2) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = sub_18036B2D8((__int64)v8);
    if ( v7 >= 0 )
    {
      while ( v7 >= 0 && v9 <= 0x40000 )
      {
        if ( (*(_DWORD *)(a1 + 16) & v9) != 0 )
        {
          if ( v9 != 1 || (unsigned int)SHCORE_190(&unk_1806255C0) == 1 )
          {
            if ( v9 != 256 )
            {
              v10 = sub_18036AEB8(v9);
              sub_18036D810((__int64)v8, (__int64)(&off_1805F9720)[5 * v10], a1 + 20, v11, a2, (__int64)a3);
              sub_18036DBF8(a1, (__int64)v8, v9, a3);
              if ( v9 == 0x20000 )
                sub_18036D810(
                  (__int64)v8,
                  (__int64)L"PlayVideoFilesOnArrival",
                  a1 + 20,
                  *(_DWORD *)(a1 + 16),
                  a2,
                  (__int64)a3);
            }
          }
          else
          {
            sub_18036D728(a1, (__int64)v8, a3);
          }
        }
        v9 *= 2;
      }
      v12 = *(_DWORD *)(a1 + 16);
      if ( (v12 & 0xC030) != 0 || a2 )
      {
        v13 = (const WCHAR *)(a1 + 20);
        sub_18036DAA4((__int64)v8, L"MSTakeNoAction", (const WCHAR *)(a1 + 20), v12, a2, a3, 0LL);
      }
      else
      {
        v13 = (const WCHAR *)(a1 + 20);
      }
      if ( a2 )
      {
        v14 = *(_DWORD *)(a1 + 16);
        v15 = v14;
        if ( v14 != 16 && v14 != 32 && v14 != 0x4000 )
        {
          sub_18036D810((__int64)v8, (__int64)L"UnknownContentOnArrival", (__int64)v13, v14, a2, (__int64)a3);
          v15 = *(_DWORD *)(a1 + 16);
        }
        sub_18036DAA4((__int64)v8, L"MSPromptEachTime", v13, v15, a2, a3, 0LL);
      }
      v7 = QISearch(v8, &stru_1805D19F0, &stru_180635C78, a4);
      if ( v7 >= 0 && !a2 )
      {
        v16 = (_DWORD *)*((_QWORD *)v8 + 2);
        v17 = v16 ? *v16 : 0;
        if ( v17 >= 0 )
        {
          v23 = 1;
          v27 = 0LL;
          v18 = *(_DWORD *)(a1 + 16);
          v25 = 0LL;
          LODWORD(v25) = v17;
          v24 = 0LL;
          LODWORD(v24) = v18;
          v19 = v8[6];
          v26 = 0LL;
          DWORD2(v24) = 1;
          LODWORD(v26) = v19;
          v20 = v8[7];
          DWORD2(v25) = 1;
          DWORD2(v26) = 1;
          LODWORD(v27) = v20;
          WinSqmAddToStream(0LL, 5130LL, 4LL, &v23);
        }
      }
    }
    sub_18036CDB0((__int64)v8);
  }
  return (unsigned int)v7;
}
