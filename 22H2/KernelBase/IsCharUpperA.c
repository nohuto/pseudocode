/*
 * XREFs of IsCharUpperA @ 0x1800E02F0
 * Callers:
 *     CharLowerBuffW @ 0x180014680 (CharLowerBuffW.c)
 *     CharLowerBuffA @ 0x180081190 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x1800E0010 (IsCharUpperW.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180013ED8 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x1800140B0 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180037580 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharUpperA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return CharType & 1;
}
