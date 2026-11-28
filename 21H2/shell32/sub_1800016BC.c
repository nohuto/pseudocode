/*
 * XREFs of sub_1800016BC @ 0x1800016BC
 * Callers:
 *     sub_1801325C8 @ 0x1801325C8 (sub_1801325C8.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800016BC(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const WCHAR **a6,
        __int64 a7,
        __int64 a8)
{
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  _BYTE v14[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-11h]
  const WCHAR *v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  __int64 v20; // [rsp+70h] [rbp+7h]
  __int64 v21; // [rsp+78h] [rbp+Fh]
  __int64 v22; // [rsp+80h] [rbp+17h]
  __int64 v23; // [rsp+88h] [rbp+1Fh]

  v22 = a8;
  v20 = a7;
  v23 = 8LL;
  v21 = 1LL;
  v10 = *a6;
  if ( *a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v10 = &pszStart;
    v12 = 2;
  }
  v15 = a5;
  v17 = v10;
  v18 = v12;
  v19 = 0;
  v16 = 1LL;
  return sub_180082D9C(a1, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v14);
}
