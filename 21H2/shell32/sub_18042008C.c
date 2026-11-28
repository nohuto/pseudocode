/*
 * XREFs of sub_18042008C @ 0x18042008C
 * Callers:
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041DD90 @ 0x18041DD90 (sub_18041DD90.c)
 *     sub_18041DED0 @ 0x18041DED0 (sub_18041DED0.c)
 *     sub_18041E7A0 @ 0x18041E7A0 (sub_18041E7A0.c)
 *     sub_18041E800 @ 0x18041E800 (sub_18041E800.c)
 *     sub_18041E940 @ 0x18041E940 (sub_18041E940.c)
 *     sub_18041EA10 @ 0x18041EA10 (sub_18041EA10.c)
 *     sub_18041EA50 @ 0x18041EA50 (sub_18041EA50.c)
 *     sub_18041ED50 @ 0x18041ED50 (sub_18041ED50.c)
 *     sub_18041FA80 @ 0x18041FA80 (sub_18041FA80.c)
 *     sub_180420160 @ 0x180420160 (sub_180420160.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 */

int __fastcall sub_18042008C(__int64 a1, const WCHAR *a2, int a3, int a4, int a5, char a6, int a7)
{
  int result; // eax
  __int64 v11; // rcx
  bool v12; // sf
  UINT32 packagePublisherIdLength; // [rsp+40h] [rbp-108h] BYREF
  UINT32 packageNameLength[3]; // [rsp+44h] [rbp-104h] BYREF
  WCHAR packagePublisherId[56]; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR packageName[56]; // [rsp+C0h] [rbp-88h] BYREF

  packageNameLength[0] = 51;
  packagePublisherIdLength = 51;
  result = PackageNameAndPublisherIdFromFamilyName(
             a2,
             packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
    return sub_18041FCC4(v11, 0LL, a2, a3, a4, a5, a6, a7);
  return result;
}
