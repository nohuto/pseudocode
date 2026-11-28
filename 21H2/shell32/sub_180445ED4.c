/*
 * XREFs of sub_180445ED4 @ 0x180445ED4
 * Callers:
 *     sub_180445180 @ 0x180445180 (sub_180445180.c)
 *     sub_180445C9C @ 0x180445C9C (sub_180445C9C.c)
 *     sub_180445D70 @ 0x180445D70 (sub_180445D70.c)
 *     sub_180445E44 @ 0x180445E44 (sub_180445E44.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HLOCAL __fastcall sub_180445ED4(__int64 a1, DirectUI::Element *a2, unsigned int a3)
{
  HLOCAL result; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  result = (HLOCAL)sub_1800164B0((__int64)hInstance, a3, (__int64)&hMem);
  if ( (int)result >= 0 )
  {
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    return LocalFree(hMem);
  }
  return result;
}
