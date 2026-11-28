/*
 * XREFs of ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801160F8
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180019310 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180116070 (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801160F8 (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 * Callees:
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801160F8 (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 2 )
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    LOBYTE(v6) = 0;
  }
  else
  {
    if ( byte_1802FCF08[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  result = a1;
  *a1 = v6;
  return result;
}
