/*
 * XREFs of sub_18024C3B4 @ 0x18024C3B4
 * Callers:
 *     sub_1800884C0 @ 0x1800884C0 (sub_1800884C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18024C3B4(__int64 a1, const WCHAR *a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  char v5; // bl
  _QWORD *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  InitOnceExecuteOnce(&stru_1807068E8, (PINIT_ONCE_FN)sub_1802472C0, 0LL, (LPVOID *)&v7);
  v3 = v7;
  if ( !v7 )
    return 1;
  v4 = 0LL;
  if ( !v7[1] )
    return 0;
  v5 = 1;
  while ( CompareStringOrdinal(*(LPCWCH *)(*v3 + 8 * v4), -1, a2, -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v4 >= v3[1] )
      return 0;
  }
  return v5;
}
