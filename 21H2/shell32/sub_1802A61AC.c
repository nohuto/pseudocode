/*
 * XREFs of sub_1802A61AC @ 0x1802A61AC
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1805A692C @ 0x1805A692C (sub_1805A692C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802A61AC(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  __int64 v8; // rcx
  int v10; // r9d
  const WCHAR *v11; // rdx
  __int64 v12; // rax
  int v13; // r8d
  const WCHAR *v14; // rdx
  _BYTE v16[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-30h]
  int v19; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v20; // [rsp+60h] [rbp-28h]
  int v21; // [rsp+68h] [rbp-20h]
  int v22; // [rsp+6Ch] [rbp-1Ch]

  v8 = -1LL;
  v10 = 2;
  v11 = *a6;
  if ( *a6 )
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
  v20 = v11;
  v21 = v13;
  v22 = 0;
  v14 = *a5;
  if ( *a5 )
  {
    do
      ++v8;
    while ( v14[v8] );
    v10 = 2 * v8 + 2;
  }
  else
  {
    v14 = &pszStart;
  }
  v17 = v14;
  v18 = v10;
  v19 = 0;
  return sub_180082D9C(a1, a2, a3, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v16);
}
