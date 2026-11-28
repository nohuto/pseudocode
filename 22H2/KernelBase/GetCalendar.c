/*
 * XREFs of GetCalendar @ 0x1800113E0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x1800114C0 (Internal_EnumCalendarInfo.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18006C40C (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800EC4B0 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800F6628 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_1802B823E || a2 > 0x18 || !qword_1802B8268 )
    return 0LL;
  v2 = a2;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v2 = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      v2 = *(_WORD *)(a1 + 76);
    }
  }
  return qword_1802B8268 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_1802B8242;
}
