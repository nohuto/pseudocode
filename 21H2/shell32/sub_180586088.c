/*
 * XREFs of sub_180586088 @ 0x180586088
 * Callers:
 *     sub_180586320 @ 0x180586320 (sub_180586320.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_18058640C @ 0x18058640C (sub_18058640C.c)
 *     sub_180586668 @ 0x180586668 (sub_180586668.c)
 */

__int64 __fastcall sub_180586088(
        int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  const WCHAR *v10; // rsi
  int v11; // r14d
  signed int v12; // ebx
  unsigned int v13; // eax
  SIZE_T v14; // rdi
  SIZE_T v15; // rbx
  LPWSTR v16; // rdi
  WCHAR *v17; // rax
  unsigned int v18; // esi
  WCHAR *v19; // rdx
  int v20; // r8d
  WCHAR *v21; // rdx
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int *v25; // [rsp+58h] [rbp-A8h]
  int cchDest[2]; // [rsp+60h] [rbp-A0h]
  LPWSTR v27; // [rsp+68h] [rbp-98h]
  WCHAR lpDestStr[288]; // [rsp+70h] [rbp-90h] BYREF

  v25 = a7;
  *(_QWORD *)cchDest = 576LL;
  *a7 = 0;
  v27 = 0LL;
  v10 = &pszStart;
  if ( IsValidLocaleName(a2) )
    v10 = a2;
  v11 = LCMapStringEx(v10, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL);
  if ( !v11 )
  {
    v12 = sub_1800B4744();
    if ( v12 == -2147024774 )
    {
      v13 = LCMapStringEx(v10, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
      v14 = v13;
      if ( !v13 )
      {
        v12 = sub_1800B4744();
        if ( v12 < 0 )
          goto LABEL_29;
      }
      v15 = v14;
      if ( v14 < 0x240 )
      {
        v16 = v27;
        LODWORD(v15) = cchDest[0];
      }
      else
      {
        v27 = (LPWSTR)sub_180114E20(v14);
        v16 = v27;
        if ( !v27 )
        {
          v12 = -2147024882;
          goto LABEL_30;
        }
        *(_QWORD *)cchDest = v15;
      }
      v17 = lpDestStr;
      if ( v16 )
        v17 = v16;
      v11 = LCMapStringEx(v10, 0x30410u, a4, -1, v17, v15, 0LL, 0LL, 0LL);
      if ( v11 )
        goto LABEL_4;
      v12 = sub_1800B4744();
    }
    if ( v12 >= 0 )
      goto LABEL_18;
LABEL_29:
    v16 = v27;
    goto LABEL_30;
  }
LABEL_4:
  v12 = 0;
LABEL_18:
  v18 = 0;
  v16 = v27;
  if ( v11 )
  {
    v19 = lpDestStr;
    if ( v27 )
      LODWORD(v19) = (_DWORD)v27;
    v18 = sub_180586668(a1, (_DWORD)v19, cchDest[0], (unsigned int)&v24, (__int64)&v23);
    if ( v18 && a6 )
    {
      if ( v18 > a6 )
      {
        v18 = 0;
        v12 = -2147024774;
      }
      else
      {
        v21 = lpDestStr;
        if ( v16 )
          LODWORD(v21) = (_DWORD)v16;
        sub_18058640C(a1, (_DWORD)v21, v20, v24, v23, a5, v18);
        *(_BYTE *)(v18 - 1 + a5) = 0;
      }
    }
  }
  *v25 = v18;
LABEL_30:
  sub_180069DF0(v16);
  return (unsigned int)v12;
}
