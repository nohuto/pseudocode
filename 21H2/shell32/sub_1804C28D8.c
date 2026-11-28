/*
 * XREFs of sub_1804C28D8 @ 0x1804C28D8
 * Callers:
 *     sub_180405A6C @ 0x180405A6C (sub_180405A6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C1CE0 @ 0x1804C1CE0 (sub_1804C1CE0.c)
 */

_BOOL8 __fastcall sub_1804C28D8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  BOOL v1; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 0;
  v1 = (int)sub_1804C1CE0(a1, (__int64)&unk_180677C60, (__int64)&pvar) >= 0;
  PropVariantClear(&pvar);
  return v1;
}
