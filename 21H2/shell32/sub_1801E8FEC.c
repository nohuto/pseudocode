/*
 * XREFs of sub_1801E8FEC @ 0x1801E8FEC
 * Callers:
 *     sub_1801EA310 @ 0x1801EA310 (sub_1801EA310.c)
 *     sub_1801EA420 @ 0x1801EA420 (sub_1801EA420.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801E8FEC(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        __int64 a10)
{
  __int64 v12; // rcx
  int v15; // r9d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  int v21; // r8d
  const WCHAR *v22; // rdx
  _BYTE v24[32]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v25; // [rsp+50h] [rbp-69h]
  __int64 v26; // [rsp+58h] [rbp-61h]
  __int64 v27; // [rsp+60h] [rbp-59h]
  __int64 v28; // [rsp+68h] [rbp-51h]
  const WCHAR *v29; // [rsp+70h] [rbp-49h]
  int v30; // [rsp+78h] [rbp-41h]
  int v31; // [rsp+7Ch] [rbp-3Dh]
  const WCHAR *v32; // [rsp+80h] [rbp-39h]
  int v33; // [rsp+88h] [rbp-31h]
  int v34; // [rsp+8Ch] [rbp-2Dh]
  const WCHAR *v35; // [rsp+90h] [rbp-29h]
  int v36; // [rsp+98h] [rbp-21h]
  int v37; // [rsp+9Ch] [rbp-1Dh]
  __int64 v38; // [rsp+A0h] [rbp-19h]
  __int64 v39; // [rsp+A8h] [rbp-11h]

  v38 = a10;
  v12 = -1LL;
  v39 = 4LL;
  v15 = 2;
  v16 = *a9;
  if ( *a9 )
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
  v35 = v16;
  v36 = v18;
  v37 = 0;
  v19 = *a8;
  if ( *a8 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &pszStart;
    v21 = 2;
  }
  v32 = v19;
  v33 = v21;
  v34 = 0;
  v22 = *a7;
  if ( *a7 )
  {
    do
      ++v12;
    while ( v22[v12] );
    v15 = 2 * v12 + 2;
  }
  else
  {
    v22 = &pszStart;
  }
  v27 = a6;
  v25 = a5;
  v29 = v22;
  v30 = v15;
  v26 = 8LL;
  v31 = 0;
  v28 = 4LL;
  return sub_180082D9C(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v24);
}
