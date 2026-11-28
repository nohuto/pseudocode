/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x1800046D4
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x1800114C0 (Internal_EnumCalendarInfo.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180011B74 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18004AB00 (MakeLocHashNode.c)
 *     GetDurationFormatWorker @ 0x1800F4BF8 (GetDurationFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleNullStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2 * (*(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2) + 1LL);
  else
    return a1;
}
