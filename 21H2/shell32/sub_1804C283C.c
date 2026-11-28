/*
 * XREFs of sub_1804C283C @ 0x1804C283C
 * Callers:
 *     sub_180405A6C @ 0x180405A6C (sub_180405A6C.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802929B0 @ 0x1802929B0 (sub_1802929B0.c)
 *     sub_1804C1CE0 @ 0x1804C1CE0 (sub_1804C1CE0.c)
 */

__int64 __fastcall sub_1804C283C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), void **a2)
{
  int v3; // ebx
  const WCHAR *v4; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pvar.vt = 0;
  v3 = sub_1804C1CE0(a1, (__int64)&unk_180677848, (__int64)&pvar);
  if ( v3 >= 0 )
  {
    v4 = sub_1802929B0((__int64)&pvar);
    v3 = SHCreateItemFromParsingName(v4, 0LL, &riid, a2);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v3;
}
