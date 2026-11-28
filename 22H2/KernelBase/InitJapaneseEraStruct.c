/*
 * XREFs of InitJapaneseEraStruct @ 0x1800F7008
 * Callers:
 *     GetCalendarInfoWorker @ 0x1800159C0 (GetCalendarInfoWorker.c)
 *     GetPtrCalDataArray @ 0x1800EB7E0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800F6628 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800F6E64 (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  char *v0; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v0 = (char *)BuildCalEraFromReg();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v0, 0LL) )
      FreeCalendarEraMem(v0);
    return 0LL;
  }
  return 1009LL;
}
