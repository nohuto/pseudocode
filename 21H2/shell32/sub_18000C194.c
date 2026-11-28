/*
 * XREFs of sub_18000C194 @ 0x18000C194
 * Callers:
 *     sub_18000BFBC @ 0x18000BFBC (sub_18000BFBC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C194(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  int v7[4]; // [rsp+30h] [rbp-488h] BYREF
  _WORD v8[264]; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v9[592]; // [rsp+250h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = sub_180093F10(v9, 292LL, L"%s.%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v7[0] = 520;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, _QWORD, _WORD *, int *))SKGetValueW)(
               20513LL,
               0LL,
               v9,
               0LL,
               v8,
               v7);
    if ( (int)result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v8[v6] );
      return sub_180086AE0(v5, v4, (unsigned int)v8, v6);
    }
  }
  return result;
}
