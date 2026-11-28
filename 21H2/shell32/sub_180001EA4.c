/*
 * XREFs of sub_180001EA4 @ 0x180001EA4
 * Callers:
 *     sub_180152CE4 @ 0x180152CE4 (sub_180152CE4.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180001EA4(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        const WCHAR **a9)
{
  const WCHAR *v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  _BYTE v15[32]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-29h]
  __int64 v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h]
  __int64 v20; // [rsp+70h] [rbp-11h]
  __int64 v21; // [rsp+78h] [rbp-9h]
  __int64 v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+88h] [rbp+7h]
  int v24; // [rsp+8Ch] [rbp+Bh]
  const WCHAR *v25; // [rsp+90h] [rbp+Fh]
  int v26; // [rsp+98h] [rbp+17h]
  int v27; // [rsp+9Ch] [rbp+1Bh]

  v11 = *a9;
  if ( *a9 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v11 = &pszStart;
    v13 = 2;
  }
  v25 = v11;
  v26 = v13;
  v27 = 0;
  v24 = 0;
  v22 = *a8;
  v23 = *((_DWORD *)a8 + 2);
  v20 = a7;
  v18 = a6;
  v16 = a5;
  v21 = 4LL;
  v19 = 4LL;
  v17 = 8LL;
  return sub_180082D9C(a1, a2, a3, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v15);
}
