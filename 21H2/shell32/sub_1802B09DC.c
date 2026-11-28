/*
 * XREFs of sub_1802B09DC @ 0x1802B09DC
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B0780 @ 0x1802B0780 (sub_1802B0780.c)
 *     sub_1802B0B78 @ 0x1802B0B78 (sub_1802B0B78.c)
 *     sub_180579B48 @ 0x180579B48 (sub_180579B48.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B09DC(_QWORD *a1)
{
  HANDLE CurrentProcess; // rax
  int v3; // eax
  int v4; // esi
  int v5; // eax
  __int128 v7; // [rsp+20h] [rbp-59h]
  _BYTE v8[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall **v9)(); // [rsp+38h] [rbp-41h] BYREF
  __int128 v10; // [rsp+40h] [rbp-39h]
  __int64 (__fastcall ***v11)(); // [rsp+A0h] [rbp+27h]
  HANDLE v12; // [rsp+A8h] [rbp+2Fh] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+37h] BYREF
  LPVOID v14; // [rsp+B8h] [rbp+3Fh] BYREF
  int v15; // [rsp+C0h] [rbp+47h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a1 = 0LL;
  v14 = 0LL;
  sub_1800AF488(&v14, 0LL);
  CurrentProcess = GetCurrentProcess();
  if ( (int)sub_180579B48(CurrentProcess) >= 0 )
  {
    v3 = sub_1802B0780((const WCHAR *)v14, a1);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1816,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v3);
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  pv = 0LL;
  v15 = 0;
  v12 = GetCurrentProcess();
  *(_QWORD *)&v7 = &v12;
  *((_QWORD *)&v7 + 1) = &v15;
  v9 = off_1805C9F30;
  v10 = v7;
  v11 = &v9;
  v5 = sub_1800B0D70(&pv, (__int64)v8);
  v4 = v5;
  if ( v5 >= 0 )
  {
    v4 = sub_1802B0B78(pv, a1);
    if ( v4 >= 0 )
    {
      if ( pv )
        CoTaskMemFree(pv);
LABEL_11:
      v4 = 0;
      goto LABEL_12;
    }
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      1821,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v5);
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_12:
  if ( v14 )
    CoTaskMemFree(v14);
  return (unsigned int)v4;
}
