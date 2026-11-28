/*
 * XREFs of sub_18020615C @ 0x18020615C
 * Callers:
 *     sub_18013C6EC @ 0x18013C6EC (sub_18013C6EC.c)
 *     sub_18013C884 @ 0x18013C884 (sub_18013C884.c)
 *     sub_18013C8F4 @ 0x18013C8F4 (sub_18013C8F4.c)
 *     sub_18013CC1C @ 0x18013CC1C (sub_18013CC1C.c)
 *     sub_18013CC8C @ 0x18013CC8C (sub_18013CC8C.c)
 *     sub_18013CFBC @ 0x18013CFBC (sub_18013CFBC.c)
 *     sub_1802056F0 @ 0x1802056F0 (sub_1802056F0.c)
 *     sub_18027DA98 @ 0x18027DA98 (sub_18027DA98.c)
 *     sub_1802A6080 @ 0x1802A6080 (sub_1802A6080.c)
 *     sub_1802A6138 @ 0x1802A6138 (sub_1802A6138.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18020615C(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6)
{
  const WCHAR *v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  _BYTE v12[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-38h]
  int v14; // [rsp+58h] [rbp-30h]
  int v15; // [rsp+5Ch] [rbp-2Ch]
  __int64 v16; // [rsp+60h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-20h]

  v16 = a6;
  v17 = 8LL;
  v8 = *a5;
  if ( *a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v8 = &pszStart;
    v10 = 2;
  }
  v13 = v8;
  v14 = v10;
  v15 = 0;
  return sub_180082D9C(a1, a2, a3, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
}
