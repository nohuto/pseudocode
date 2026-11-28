/*
 * XREFs of sub_180431E9C @ 0x180431E9C
 * Callers:
 *     sub_18043295C @ 0x18043295C (sub_18043295C.c)
 *     sub_180432BB8 @ 0x180432BB8 (sub_180432BB8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180431F08 @ 0x180431F08 (sub_180431F08.c)
 */

__int64 __fastcall sub_180431E9C(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = ((__int64 (__fastcall *)(__int64, __int64 *, PROPVARIANT *, _QWORD))sub_180431F08)(
         a1,
         &qword_180677B90,
         &pvar,
         0LL);
  PropVariantClear(&pvar);
  return v2;
}
