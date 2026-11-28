/*
 * XREFs of sub_180493CE4 @ 0x180493CE4
 * Callers:
 *     sub_18049972C @ 0x18049972C (sub_18049972C.c)
 *     sub_18049AECC @ 0x18049AECC (sub_18049AECC.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180493CE4(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        __int64 a8)
{
  __int64 v10; // rcx
  int v12; // r9d
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // r8d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  _BYTE v21[32]; // [rsp+30h] [rbp-49h] BYREF
  const WCHAR *v22; // [rsp+50h] [rbp-29h]
  int v23; // [rsp+58h] [rbp-21h]
  int v24; // [rsp+5Ch] [rbp-1Dh]
  const WCHAR *v25; // [rsp+60h] [rbp-19h]
  int v26; // [rsp+68h] [rbp-11h]
  int v27; // [rsp+6Ch] [rbp-Dh]
  const WCHAR *v28; // [rsp+70h] [rbp-9h]
  int v29; // [rsp+78h] [rbp-1h]
  int v30; // [rsp+7Ch] [rbp+3h]
  __int64 v31; // [rsp+80h] [rbp+7h]
  __int64 v32; // [rsp+88h] [rbp+Fh]

  v31 = a8;
  v10 = -1LL;
  v32 = 4LL;
  v12 = 2;
  v13 = *a7;
  if ( *a7 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &pszStart;
    v15 = 2;
  }
  v28 = v13;
  v29 = v15;
  v30 = 0;
  v16 = *a6;
  if ( *a6 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &pszStart;
    v18 = 2;
  }
  v25 = v16;
  v26 = v18;
  v27 = 0;
  v19 = *a5;
  if ( *a5 )
  {
    do
      ++v10;
    while ( v19[v10] );
    v12 = 2 * v10 + 2;
  }
  else
  {
    v19 = &pszStart;
  }
  v22 = v19;
  v23 = v12;
  v24 = 0;
  return sub_180082D9C(a1, a2, a3, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v21);
}
