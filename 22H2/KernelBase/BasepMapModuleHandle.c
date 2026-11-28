/*
 * XREFs of BasepMapModuleHandle @ 0x180031908
 * Callers:
 *     BaseDllFormatMessage @ 0x180031254 (BaseDllFormatMessage.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18004EC5C (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18004FC48 (GetMunResourceModuleForEnumIfExist.c)
 *     GetProcAddressForCaller @ 0x180063BA0 (GetProcAddressForCaller.c)
 *     EnumResourceLanguagesInternal @ 0x18008D0BC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1801207A4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) == 0 || a2 )
    return (PVOID)a1;
  return 0LL;
}
