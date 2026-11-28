/*
 * XREFs of sub_18043D3E0 @ 0x18043D3E0
 * Callers:
 *     sub_18043BDE0 @ 0x18043BDE0 (sub_18043BDE0.c)
 * Callees:
 *     sub_18007D870 @ 0x18007D870 (sub_18007D870.c)
 *     sub_18007FE7C @ 0x18007FE7C (sub_18007FE7C.c)
 *     sub_18008055C @ 0x18008055C (sub_18008055C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18043BE70 @ 0x18043BE70 (sub_18043BE70.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18043D3E0(__int64 a1, char a2, char a3, char a4, char a5, char a6, int a7, ITEMIDLIST *a8)
{
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rax
  _DWORD *v14; // rdi
  char DriveTypeW; // si
  void *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // [rsp+68h] [rbp-A0h] BYREF
  char v20; // [rsp+69h] [rbp-9Fh] BYREF
  char v21; // [rsp+6Ah] [rbp-9Eh] BYREF
  char v22; // [rsp+6Bh] [rbp-9Dh] BYREF
  char v23; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v24; // [rsp+6Dh] [rbp-9Bh] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  char v28; // [rsp+88h] [rbp-80h]
  WCHAR pszPath[264]; // [rsp+98h] [rbp-70h] BYREF

  sub_18007FE7C((__int64)&pv);
  v28 = 0;
  sub_1800AF488(&pv, 0LL);
  if ( (int)sub_18008055C(v11, a8, &pv) >= 0
    && (v13 = sub_180089268(v12, sub_18006A9A0), v14 = (_DWORD *)v13[1], *v14 > 5u)
    && sub_180088F14(v13[1], 0x200000000000LL) )
  {
    v26 = (__int64)sub_18007D870(&pv);
    LODWORD(v25) = a7;
    DriveTypeW = 0;
    pszPath[0] = 0;
    v16 = pv;
    if ( (int)sub_180092E30(pszPath, 260LL, (__int64)pv) >= 0 && PathStripToRootW(pszPath) )
      DriveTypeW = GetDriveTypeW(pszPath);
    v19 = DriveTypeW;
    v20 = a6;
    v21 = a5;
    v22 = a4;
    v23 = a3;
    v24 = a2;
    sub_18043BE70(
      (__int64)v14,
      (unsigned __int8 *)dword_1806425EF,
      v17,
      v18,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v25,
      (const WCHAR **)&v26);
  }
  else
  {
    v16 = pv;
  }
  if ( v16 )
    CoTaskMemFree(v16);
}
