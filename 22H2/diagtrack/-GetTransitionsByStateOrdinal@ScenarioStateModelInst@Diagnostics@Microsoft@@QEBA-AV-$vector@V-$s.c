/*
 * XREFs of ?GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180057A30
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F8CC (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180054370 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180055EA8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800577B8 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioStateModelInst::GetTransitionsByStateOrdinal(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v4; // rax
  __int64 v5; // r14
  char *v6; // r12
  __int64 *v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int128 *v10; // rsi
  __int128 *v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]

  v4 = *a1;
  v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v6 = (char *)xmmword_180392E10;
  v7 = *(__int64 **)(v4 + 72);
  v8 = v7;
  v9 = (__int64 *)v7[1];
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_21;
  do
  {
    if ( *((_BYTE *)v9 + 32) >= a3 )
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  while ( !*((_BYTE *)v9 + 25) );
  if ( v8 == v7 || a3 < *((_BYTE *)v8 + 32) )
LABEL_21:
    v8 = v7;
  if ( v8 == v7 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v5 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
  }
  else
  {
    v10 = (__int128 *)v8[5];
    v11 = (__int128 *)v8[6];
    v12 = *((_QWORD *)&v17 + 1);
    while ( v10 != v11 )
    {
      v16 = *v10;
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::TransitionDef>(
        v6,
        v15,
        (unsigned __int16 *)&v16);
      if ( v15[0] )
      {
        if ( v5 == v12 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
            (__int64 *)&v17,
            (char *)v12,
            v15);
          v5 = v18;
          v12 = *((_QWORD *)&v17 + 1);
        }
        else
        {
          *(std::_Ref_count_base **)v12 = v15[0];
          *(std::_Ref_count_base **)(v12 + 8) = v15[1];
          *(_OWORD *)v15 = 0LL;
          v12 += 16LL;
          *((_QWORD *)&v17 + 1) = v12;
        }
      }
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
      ++v10;
    }
    v13 = v17;
    v17 = 0LL;
    v18 = 0LL;
  }
  *a2 = v13;
  a2[1] = v12;
  a2[2] = v5;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v17);
  return a2;
}
