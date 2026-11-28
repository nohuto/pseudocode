/*
 * XREFs of IS_DBCS_ENABLED @ 0x180013ED8
 * Callers:
 *     StrChrIA @ 0x180014000 (StrChrIA.c)
 *     CharUpperA @ 0x180071650 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800716A0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007DAD0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x180081190 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800E0130 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800E01D0 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800E0270 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E02F0 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18008FB5C (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
