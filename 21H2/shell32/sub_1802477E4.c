/*
 * XREFs of sub_1802477E4 @ 0x1802477E4
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_180131DA4 @ 0x180131DA4 (sub_180131DA4.c)
 *     sub_180141D58 @ 0x180141D58 (sub_180141D58.c)
 *     sub_180142048 @ 0x180142048 (sub_180142048.c)
 *     sub_180142104 @ 0x180142104 (sub_180142104.c)
 *     sub_180259D18 @ 0x180259D18 (sub_180259D18.c)
 *     sub_1802B19E4 @ 0x1802B19E4 (sub_1802B19E4.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802477E4(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7)
{
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  _BYTE v13[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-48h]
  __int64 v15; // [rsp+58h] [rbp-40h]
  __int64 v16; // [rsp+60h] [rbp-38h]
  __int64 v17; // [rsp+68h] [rbp-30h]
  const WCHAR *v18; // [rsp+70h] [rbp-28h]
  int v19; // [rsp+78h] [rbp-20h]
  int v20; // [rsp+7Ch] [rbp-1Ch]

  v9 = *a7;
  if ( *a7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &pszStart;
    v11 = 2;
  }
  v16 = a6;
  v14 = a5;
  v18 = v9;
  v19 = v11;
  v20 = 0;
  v17 = 4LL;
  v15 = 8LL;
  return sub_180082D9C(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v13);
}
