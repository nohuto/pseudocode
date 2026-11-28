/*
 * XREFs of ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x1801025A0
 * Callers:
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801BAC24 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  signed __int32 v3; // eax

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = a1[1];
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(v2 + 8);
      if ( !v3 )
        break;
      if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3) )
      {
        *a2 = *a1;
        a2[1] = a1[1];
        return a2;
      }
    }
  }
  return a2;
}
