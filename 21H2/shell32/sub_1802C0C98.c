/*
 * XREFs of sub_1802C0C98 @ 0x1802C0C98
 * Callers:
 *     sub_1802C51B0 @ 0x1802C51B0 (sub_1802C51B0.c)
 *     sub_180580F58 @ 0x180580F58 (sub_180580F58.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802C0C98(HSTRING *a1, HSTRING *a2)
{
  HRESULT v3; // edi
  HSTRING v4; // rcx
  HSTRING newString; // [rsp+20h] [rbp-18h] BYREF

  v3 = WindowsDuplicateString(*a2, &newString);
  if ( v3 >= 0 )
  {
    v4 = *a1;
    *a1 = newString;
    WindowsDeleteString(v4);
  }
  return (unsigned int)v3;
}
