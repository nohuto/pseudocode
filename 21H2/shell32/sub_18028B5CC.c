/*
 * XREFs of sub_18028B5CC @ 0x18028B5CC
 * Callers:
 *     sub_1802A8AF4 @ 0x1802A8AF4 (sub_1802A8AF4.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D65F0 @ 0x1801D65F0 (sub_1801D65F0.c)
 *     sub_18024CFEC @ 0x18024CFEC (sub_18024CFEC.c)
 */

_BOOL8 __fastcall sub_18028B5CC(const WCHAR *a1)
{
  BOOL v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v3 = sub_1801D65F0(a1);
  v5 = 17744LL;
  if ( (_WORD)v3 == 17744 || (_WORD)v3 == 17742 && (v5 = 1024LL, HIWORD(v3) >= 0x400u) )
  {
    v6 = -1LL;
    v9 = 0LL;
    v10 = -1;
    v2 = 1;
    v12 = -1;
    v11 = 0LL;
    v13 = 0LL;
    do
      ++v6;
    while ( a1[v6] );
    if ( (int)sub_180086AE0(v5, v4, a1, v6, v8, &v13) >= 0 )
      v2 = sub_18024CFEC(&v9, (__int64)L"UseShortName") == 0;
    sub_1800B1D20((__int64)&v9);
  }
  return v2;
}
