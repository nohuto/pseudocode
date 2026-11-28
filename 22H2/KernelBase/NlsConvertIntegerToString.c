/*
 * XREFs of NlsConvertIntegerToString @ 0x180037AD4
 * Callers:
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18000F7FC (GetGeoInfoWorker.c)
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     Internal_EnumUILanguages @ 0x180038FE0 (Internal_EnumUILanguages.c)
 *     GetCPFileNameFromRegistry @ 0x18004DD90 (GetCPFileNameFromRegistry.c)
 *     GetTwoDigitYearInfo @ 0x180075ED8 (GetTwoDigitYearInfo.c)
 *     SetTwoDigitYearInfo @ 0x1800ED518 (SetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x1800F5FC4 (GetCodePageDLLPathName.c)
 *     GetUserDefaultGeoName @ 0x1800F79F0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F7DA8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, char *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  unsigned int v9; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v11; // [rsp+30h] [rbp-428h] BYREF

  v5 = a5;
  if ( a5 >= 0x200 )
    return -2147483643;
  String.Length = 2 * a5;
  String.MaximumLength = 2 * a5;
  String.Buffer = (PWCH)&v11;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  if ( result >= 0 )
  {
    v9 = String.Length >> 1;
    while ( v9 < a3 )
    {
      if ( !v5 )
        return -1073741823;
      ++v9;
      *(_WORD *)a4 = 48;
      a4 += 2;
      --v5;
    }
    if ( (int)StringCchCopyW(a4, v5, (char *)String.Buffer) >= 0 )
      return 0;
    return -1073741823;
  }
  return result;
}
