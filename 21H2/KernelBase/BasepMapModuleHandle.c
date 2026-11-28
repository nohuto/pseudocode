/*
 * XREFs of BasepMapModuleHandle @ 0x180031908
 * Callers:
 *     BaseDllFormatMessage @ 0x180031254 (BaseDllFormatMessage.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18004EC6C (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18004FC58 (GetMunResourceModuleForEnumIfExist.c)
 *     GetProcAddressForCaller @ 0x180063BB0 (GetProcAddressForCaller.c)
 *     EnumResourceLanguagesInternal @ 0x18008D0CC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180120C94 (EnumResourceTypesInternal.c)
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
