/*
 * XREFs of GetRcConfig @ 0x18004FD30
 * Callers:
 *     EnumResourceNamesInternal @ 0x18004EC5C (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18004FC48 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x18008D0BC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1801207A4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRcConfig(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 1;
  if ( !a2 )
    return LdrResGetRCConfig(a1, 0LL, a3, 0x2000LL, v4);
  result = LdrResGetRCConfig(a1, 0LL, a3, 0LL, v4);
  if ( (_DWORD)result == -1073020925 )
    return 3221225595LL;
  return result;
}
