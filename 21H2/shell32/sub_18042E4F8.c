/*
 * XREFs of sub_18042E4F8 @ 0x18042E4F8
 * Callers:
 *     sub_18042F590 @ 0x18042F590 (sub_18042F590.c)
 *     sub_18042F80C @ 0x18042F80C (sub_18042F80C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042E56C @ 0x18042E56C (sub_18042E56C.c)
 */

__int64 __fastcall sub_18042E4F8(int a1, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = sub_18042E56C(a1, (unsigned int)&qword_180677B90, (unsigned int)&pvar, 0, 1);
  PropVariantClear(&pvar);
  return v2;
}
