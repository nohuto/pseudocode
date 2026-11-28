/*
 * XREFs of ?IsValidActionName@IActionDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180071BA8
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180070B98 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IActionDef::IsValidActionName(__int64 a1)
{
  __int64 v1; // rdx
  _WORD *v2; // rcx
  _WORD *v3; // r8
  int v4; // edx
  unsigned __int64 v5; // r9

  v1 = *(_QWORD *)(a1 + 8);
  if ( (unsigned __int64)(v1 - 10) > 0x36 )
    return 0;
  v2 = *(_WORD **)a1;
  if ( *v2 == 46 || *v2 == 32 )
    return 0;
  v3 = &v2[v1];
  while ( v2 != v3 )
  {
    v4 = (unsigned __int16)*v2;
    if ( (unsigned __int16)(v4 - 32) > 0x3Fu
      || (v5 = 0x87FFFFFE00004001uLL, !_bittest64((const __int64 *)&v5, (unsigned int)(v4 - 32))) )
    {
      if ( (unsigned __int16)(v4 - 97) > 0x19u && (unsigned __int16)(v4 - 48) > 9u )
        return 0;
    }
    ++v2;
  }
  return *(v3 - 1) != 32;
}
