/*
 * XREFs of sub_180398C10 @ 0x180398C10
 * Callers:
 *     sub_18038D060 @ 0x18038D060 (sub_18038D060.c)
 *     sub_1804643D8 @ 0x1804643D8 (sub_1804643D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_180398C10(__int64 a1)
{
  bool v1; // bl
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (unsigned int)EfsClientGetKeyInfo(a1, 2LL, &v3) )
    v1 = 0;
  else
    v1 = (unsigned int)(**(_DWORD **)(v3 + 8) - 5) > 1;
  if ( v3 )
    EfsClientFreeKeyInfo(v3);
  return v1;
}
