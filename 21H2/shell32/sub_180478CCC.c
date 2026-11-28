/*
 * XREFs of sub_180478CCC @ 0x180478CCC
 * Callers:
 *     sub_1804791C4 @ 0x1804791C4 (sub_1804791C4.c)
 * Callees:
 *     sub_180008C8C @ 0x180008C8C (sub_180008C8C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

CLSID *__fastcall sub_180478CCC(__int64 a1, CLSID *a2, const GUID *a3)
{
  OLECHAR sz[40]; // [rsp+20h] [rbp-278h] BYREF
  char v6[528]; // [rsp+70h] [rbp-228h] BYREF

  StringFromGUID2(a3, sz, 39);
  sub_180093F10(v6, 260LL, (const char *)L"CLSID\\%s\\Instance\\InitPropertyBag", sz);
  if ( sub_180008C8C(0x80000000, (int)v6, (int)L"TargetKnownFolder", a2) < 0 )
    *a2 = stru_180625EE0;
  return a2;
}
