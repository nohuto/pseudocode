/*
 * XREFs of sub_1804E788C @ 0x1804E788C
 * Callers:
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1804E788C(HSTRING a1)
{
  const WCHAR *StringRawBuffer; // rax
  char v2; // bl
  UINT32 length; // [rsp+30h] [rbp-18h] BYREF

  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, &length);
  if ( length < 5 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 5, L"file:", 5, 1) != 2 )
    return 0;
  return v2;
}
