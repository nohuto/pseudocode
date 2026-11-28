/*
 * XREFs of sub_180013D58 @ 0x180013D58
 * Callers:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     sub_180013DC0 @ 0x180013DC0 (sub_180013DC0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_180013D58(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  _BYTE v4[336]; // [rsp+20h] [rbp-168h] BYREF

  v1 = 0;
  if ( (int)sub_180093F10(v4, 167LL, L"CLSID\\%s", a1) >= 0 )
    return sub_180013DC0(v2, v4);
  return v1;
}
