/*
 * XREFs of GetStringFromArrayInPool @ 0x1800133D8
 * Callers:
 *     GetCalendarInfoWorker @ 0x1800159C0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoNativeDigits @ 0x1800EA920 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800EBA40 (GetEraNameCountedString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
