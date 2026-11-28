/*
 * XREFs of sub_1803336A4 @ 0x1803336A4
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803314E4 @ 0x1803314E4 (sub_1803314E4.c)
 *     sub_180331C9C @ 0x180331C9C (sub_180331C9C.c)
 *     sub_180333160 @ 0x180333160 (sub_180333160.c)
 */

int __fastcall sub_1803336A4(__int64 a1)
{
  int v2; // r9d
  void *v3; // rdx
  __int64 v4; // rcx
  int result; // eax
  int v6; // r8d
  void *v7; // rcx
  __int64 v8; // rcx
  int v9; // r9d
  void *v10; // rdx
  int pColor; // [rsp+20h] [rbp-E0h]
  _BYTE v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  _OWORD v15[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-20h]
  __int128 v17[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v18; // [rsp+150h] [rbp+50h]
  COLORREF v19; // [rsp+160h] [rbp+60h] BYREF

  v16 = 0LL;
  memset(v15, 0, 0x68uLL);
  v2 = *(_DWORD *)(a1 + 2052);
  v3 = *(void **)(a1 + 1464);
  pColor = *(_DWORD *)(a1 + 200);
  LODWORD(v15[0]) = 3;
  result = sub_1803314E4(v4, v3, 33, v2, pColor, &v19);
  if ( result >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 2052);
    v7 = *(void **)(a1 + 1464);
    DWORD2(v15[5]) = v19;
    result = GetThemeColor(v7, 34, v6, 3802, &v19);
    if ( result >= 0 )
    {
      v9 = *(_DWORD *)(a1 + 2052);
      v10 = *(void **)(a1 + 1464);
      DWORD1(v15[6]) = v19;
      result = sub_180331C9C(v8, v10, 34, v9, v12);
      if ( result >= 0 )
      {
        v17[0] = v15[0];
        v17[2] = v15[2];
        v17[1] = v15[1];
        v17[4] = v15[4];
        LODWORD(v15[6]) = v12[0];
        v17[3] = v15[3];
        v18 = *(_QWORD *)&v15[6];
        v17[5] = v15[5];
        v14 = v16;
        v13 = 0LL;
        return sub_180333160(a1, 5LL, &v13, v17, (LPARAM *)(a1 + 176));
      }
    }
  }
  return result;
}
