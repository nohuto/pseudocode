/*
 * XREFs of sub_180001A80 @ 0x180001A80
 * Callers:
 *     sub_18013D098 @ 0x18013D098 (sub_18013D098.c)
 *     sub_18014FDFC @ 0x18014FDFC (sub_18014FDFC.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180001A80(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  int v16; // edx
  _BYTE v18[32]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  __int64 v21; // [rsp+60h] [rbp-69h]
  __int64 v22; // [rsp+68h] [rbp-61h]
  const WCHAR *v23; // [rsp+70h] [rbp-59h]
  int v24; // [rsp+78h] [rbp-51h]
  int v25; // [rsp+7Ch] [rbp-4Dh]
  __int64 v26; // [rsp+80h] [rbp-49h]
  __int64 v27; // [rsp+88h] [rbp-41h]
  __int64 v28; // [rsp+90h] [rbp-39h]
  __int64 v29; // [rsp+98h] [rbp-31h]
  __int64 v30; // [rsp+A0h] [rbp-29h]
  __int64 v31; // [rsp+A8h] [rbp-21h]
  __int64 v32; // [rsp+B0h] [rbp-19h]
  __int64 v33; // [rsp+B8h] [rbp-11h]
  __int64 v34; // [rsp+C0h] [rbp-9h]
  __int64 v35; // [rsp+C8h] [rbp-1h]

  v34 = a12;
  v32 = a11;
  v30 = a10;
  v28 = a9;
  v26 = a8;
  v35 = 8LL;
  v33 = 4LL;
  v31 = 1LL;
  v14 = *a7;
  v29 = 4LL;
  v27 = 1LL;
  if ( v14 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pszStart;
    v16 = 2;
  }
  v21 = a6;
  v19 = a5;
  v23 = v14;
  v24 = v16;
  v25 = 0;
  v22 = 1LL;
  v20 = 4LL;
  return sub_180082D9C(a1, a2, 0, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v18);
}
