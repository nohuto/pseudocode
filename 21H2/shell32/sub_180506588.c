/*
 * XREFs of sub_180506588 @ 0x180506588
 * Callers:
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180506588(__int64 a1, __int64 a2, const wchar_t *a3, int a4, char a5)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-40h]
  int v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+4Ch] [rbp-34h]
  int *v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  char *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = (unsigned int)(2 * v5 + 2);
  }
  else
  {
    v6 = 10LL;
  }
  v11 = 0;
  v10 = v6;
  v13 = 4LL;
  if ( !a3 )
    a3 = L"NULL";
  v15 = 4LL;
  v9 = a3;
  v12 = &v16;
  v14 = &a5;
  return sub_180085790(v6, &stru_18064AA00, (__int64)a3, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
}
