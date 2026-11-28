/*
 * XREFs of sub_180596BB0 @ 0x180596BB0
 * Callers:
 *     sub_180596258 @ 0x180596258 (sub_180596258.c)
 * Callees:
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180596BB0(const WCHAR *a1)
{
  LCID v1; // ebx
  HSTRING_HEADER *v2; // rax
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v6; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF

  v6 = a1;
  v1 = LocaleNameToLCID(a1, 0);
  if ( !v1 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v2 = sub_18004FAD4(&hstringHeader, &v6);
    if ( (int)Bcp47GetNlsForm(v2[1].Reserved.Reserved1, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v1 = LocaleNameToLCID(StringRawBuffer, 0);
    }
    WindowsDeleteString(string);
    if ( !v1 )
      return 127;
  }
  if ( v1 == 4096 )
    return 127;
  return v1;
}
