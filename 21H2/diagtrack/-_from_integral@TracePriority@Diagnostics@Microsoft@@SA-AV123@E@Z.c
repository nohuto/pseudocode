/*
 * XREFs of ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E55A4
 * Callers:
 *     ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E33F0 (-ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4960 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4F70 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800E5698 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180218294 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029BEA0 (-ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800E318C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@TracePriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800E562C (-_from_value_loop@TracePriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TracePriority::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+70h] [rbp+18h]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TracePriority::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_1802FCDF4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "TracePriority::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
