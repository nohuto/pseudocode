/*
 * XREFs of sub_1802BFFE0 @ 0x1802BFFE0
 * Callers:
 *     sub_1802C5E00 @ 0x1802C5E00 (sub_1802C5E00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802BFFE0(HSTRING *a1, PCWSTR *a2)
{
  BOOL hasEmbedNull; // [rsp+20h] [rbp-18h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*a1, 0LL);
    return 0LL;
  }
}
