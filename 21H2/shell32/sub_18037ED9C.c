/*
 * XREFs of sub_18037ED9C @ 0x18037ED9C
 * Callers:
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024D06C @ 0x18024D06C (sub_18024D06C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037ED9C(const WCHAR *a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-48h]
  HKEY v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  char *v12; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = -1LL;
  v9 = -1;
  v10 = 0LL;
  v11 = -1;
  v12 = 0LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (int)sub_180086AE0((__int64)a1, a2, a1, v4, v7, &v12) >= 0 && (int)sub_18024D06C(&v8, v5, a2) >= 0 )
    v3 = 1;
  sub_1800B1D20((__int64)&v8);
  return v3;
}
