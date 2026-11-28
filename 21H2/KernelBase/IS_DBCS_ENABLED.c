/*
 * XREFs of IS_DBCS_ENABLED @ 0x180013ED8
 * Callers:
 *     StrChrIA @ 0x180014000 (StrChrIA.c)
 *     CharUpperA @ 0x180071660 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800716B0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007DAE0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800811A0 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800E05F0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800E0690 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800E0730 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E07B0 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18008FB6C (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
