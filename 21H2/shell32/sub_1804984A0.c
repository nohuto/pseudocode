/*
 * XREFs of sub_1804984A0 @ 0x1804984A0
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_180081D50 @ 0x180081D50 (sub_180081D50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18049655C @ 0x18049655C (sub_18049655C.c)
 */

bool __fastcall sub_1804984A0(unsigned __int16 *a1, DWORD a2)
{
  bool v2; // bl
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  pvar.vt = 0;
  if ( (int)sub_18049655C(a1, a2, (__int64)&pvar) >= 0 && sub_180081D50(&pvar, v4) >= 0 )
    v2 = v4[0] != 0;
  PropVariantClear(&pvar);
  return v2;
}
