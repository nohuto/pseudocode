/*
 * XREFs of sub_180420428 @ 0x180420428
 * Callers:
 *     sub_18041F9E8 @ 0x18041F9E8 (sub_18041F9E8.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180420428(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r10d
  bool v9; // zf
  _BYTE v11[16]; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v12; // [rsp+40h] [rbp-48h]
  int v13; // [rsp+48h] [rbp-40h]
  int v14; // [rsp+4Ch] [rbp-3Ch]
  const wchar_t *v15; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+58h] [rbp-30h]
  int v17; // [rsp+5Ch] [rbp-2Ch]
  char *v18; // [rsp+60h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-20h]

  v5 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v13 = v8;
  v14 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v12 = a3;
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = L"NULL";
  v16 = v6;
  v15 = a4;
  v18 = &a5;
  v17 = 0;
  v19 = 4LL;
  return sub_180085790((__int64)L"NULL", &stru_18064B2E0, (__int64)a3, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
}
