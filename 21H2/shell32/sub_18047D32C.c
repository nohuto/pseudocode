/*
 * XREFs of sub_18047D32C @ 0x18047D32C
 * Callers:
 *     sub_18047E9E0 @ 0x18047E9E0 (sub_18047E9E0.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18047D32C(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11)
{
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  _BYTE v21[32]; // [rsp+30h] [rbp-81h] BYREF
  const WCHAR *v22; // [rsp+50h] [rbp-61h]
  int v23; // [rsp+58h] [rbp-59h]
  int v24; // [rsp+5Ch] [rbp-55h]
  __int64 v25; // [rsp+60h] [rbp-51h]
  __int64 v26; // [rsp+68h] [rbp-49h]
  __int64 v27; // [rsp+70h] [rbp-41h]
  __int64 v28; // [rsp+78h] [rbp-39h]
  const WCHAR *v29; // [rsp+80h] [rbp-31h]
  int v30; // [rsp+88h] [rbp-29h]
  int v31; // [rsp+8Ch] [rbp-25h]
  __int64 v32; // [rsp+90h] [rbp-21h]
  __int64 v33; // [rsp+98h] [rbp-19h]
  __int64 v34; // [rsp+A0h] [rbp-11h]
  __int64 v35; // [rsp+A8h] [rbp-9h]
  __int64 v36; // [rsp+B0h] [rbp-1h]
  __int64 v37; // [rsp+B8h] [rbp+7h]

  v36 = a11;
  v37 = 4LL;
  v35 = 16LL;
  v33 = 8LL;
  v13 = 2;
  v14 = *a10;
  v32 = a9;
  v34 = v14;
  v15 = -1LL;
  v16 = *a8;
  if ( *a8 )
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
  v27 = a7;
  v25 = a6;
  v29 = v16;
  v30 = v18;
  v31 = 0;
  v19 = *a5;
  v28 = 8LL;
  v26 = 8LL;
  if ( v19 )
  {
    do
      ++v15;
    while ( v19[v15] );
    v13 = 2 * v15 + 2;
  }
  else
  {
    v19 = &pszStart;
  }
  v22 = v19;
  v23 = v13;
  v24 = 0;
  return sub_180082D9C(a1, a2, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v21);
}
