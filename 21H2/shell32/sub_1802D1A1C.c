/*
 * XREFs of sub_1802D1A1C @ 0x1802D1A1C
 * Callers:
 *     SHELL32_860 @ 0x180012580 (SHELL32_860.c)
 *     sub_180502D94 @ 0x180502D94 (sub_180502D94.c)
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 *     sub_180525860 @ 0x180525860 (sub_180525860.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802D1A1C(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  int *v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  const wchar_t *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  int v13; // [rsp+90h] [rbp+18h] BYREF

  v13 = a3;
  v9 = 4LL;
  v8 = &v13;
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = (unsigned int)(2 * v4 + 2);
  }
  else
  {
    v5 = 10LL;
  }
  v11 = v5;
  v12 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v10 = a4;
  return sub_180085790(v5, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
