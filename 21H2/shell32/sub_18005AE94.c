/*
 * XREFs of sub_18005AE94 @ 0x18005AE94
 * Callers:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_180225B10 @ 0x180225B10 (sub_180225B10.c)
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 *     sub_18032776C @ 0x18032776C (sub_18032776C.c)
 *     sub_180452050 @ 0x180452050 (sub_180452050.c)
 *     sub_180513ED0 @ 0x180513ED0 (sub_180513ED0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005AE94(LCID a1)
{
  unsigned int v1; // ebx
  WCHAR LCData[4]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, LCData, 2) > 0 )
    LOBYTE(v1) = *(_DWORD *)LCData == 1;
  return v1;
}
