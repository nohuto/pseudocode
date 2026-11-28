/*
 * XREFs of sub_1802D7D30 @ 0x1802D7D30
 * Callers:
 *     sub_1802D7CCC @ 0x1802D7CCC (sub_1802D7CCC.c)
 *     sub_180317DC4 @ 0x180317DC4 (sub_180317DC4.c)
 *     sub_18041C0DC @ 0x18041C0DC (sub_18041C0DC.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802D7D30(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, const WCHAR **a5, __int64 a6)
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
  v17 = 4LL;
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
  return sub_180082D9C(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
}
