/*
 * XREFs of sub_180204814 @ 0x180204814
 * Callers:
 *     sub_18014A7DC @ 0x18014A7DC (sub_18014A7DC.c)
 *     sub_18014C580 @ 0x18014C580 (sub_18014C580.c)
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsDuplicateString @ 0x180116277 (WindowsDuplicateString.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

HSTRING __fastcall sub_180204814(HSTRING a1)
{
  HRESULT v1; // eax
  HSTRING newString; // [rsp+20h] [rbp-18h] BYREF

  newString = 0LL;
  v1 = WindowsDuplicateString(a1, &newString);
  if ( v1 < 0 )
    sub_1801E06CC(v1);
  return newString;
}
