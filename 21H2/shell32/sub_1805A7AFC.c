/*
 * XREFs of sub_1805A7AFC @ 0x1805A7AFC
 * Callers:
 *     sub_1805A7C88 @ 0x1805A7C88 (sub_1805A7C88.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1805A7AFC(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10)
{
  int v12; // r8d
  __int64 v13; // rcx
  const WCHAR *v14; // rdx
  __int64 v15; // rax
  int v16; // r9d
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // r9d
  const WCHAR *v20; // rdx
  _BYTE v22[32]; // [rsp+30h] [rbp-79h] BYREF
  const WCHAR *v23; // [rsp+50h] [rbp-59h]
  int v24; // [rsp+58h] [rbp-51h]
  int v25; // [rsp+5Ch] [rbp-4Dh]
  const WCHAR *v26; // [rsp+60h] [rbp-49h]
  int v27; // [rsp+68h] [rbp-41h]
  int v28; // [rsp+6Ch] [rbp-3Dh]
  const WCHAR *v29; // [rsp+70h] [rbp-39h]
  int v30; // [rsp+78h] [rbp-31h]
  int v31; // [rsp+7Ch] [rbp-2Dh]
  __int64 v32; // [rsp+80h] [rbp-29h]
  int v33; // [rsp+88h] [rbp-21h]
  int v34; // [rsp+8Ch] [rbp-1Dh]
  __int64 v35; // [rsp+90h] [rbp-19h]
  int v36; // [rsp+98h] [rbp-11h]
  int v37; // [rsp+9Ch] [rbp-Dh]
  __int64 *v38; // [rsp+A0h] [rbp-9h]
  __int64 v39; // [rsp+A8h] [rbp-1h]
  __int64 v40; // [rsp+B0h] [rbp+7h]
  int v41; // [rsp+B8h] [rbp+Fh]
  int v42; // [rsp+BCh] [rbp+13h]

  v12 = 2;
  v42 = 0;
  v39 = 2LL;
  v37 = 0;
  v40 = *a10;
  v41 = 4 * *((unsigned __int16 *)a10 + 4);
  v38 = a10 + 1;
  v34 = 0;
  v35 = *a9;
  v36 = *((_DWORD *)a9 + 2);
  v32 = *a8;
  v13 = -1LL;
  v33 = *((_DWORD *)a8 + 2);
  v14 = *a7;
  if ( *a7 )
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
  v29 = v14;
  v30 = v16;
  v31 = 0;
  v17 = *a6;
  if ( *a6 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszStart;
    v19 = 2;
  }
  v26 = v17;
  v27 = v19;
  v28 = 0;
  v20 = *a5;
  if ( *a5 )
  {
    do
      ++v13;
    while ( v20[v13] );
    v12 = 2 * v13 + 2;
  }
  else
  {
    v20 = &pszStart;
  }
  v23 = v20;
  v24 = v12;
  v25 = 0;
  return sub_180082D9C(a1, a2, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v22);
}
