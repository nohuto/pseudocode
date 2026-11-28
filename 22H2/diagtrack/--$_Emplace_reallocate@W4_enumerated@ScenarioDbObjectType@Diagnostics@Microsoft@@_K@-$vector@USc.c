/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x18006F83C
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18006F120 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x18006F984 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18006FAAC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
        _QWORD *a1,
        _OWORD *a2,
        _WORD *a3,
        __int64 *a4)
{
  _OWORD *v6; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // r10
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  _OWORD *v17; // rcx
  _OWORD *v18; // rax
  _OWORD *v19; // rdx
  unsigned __int64 v20; // rax

  v6 = a2;
  v8 = (unsigned __int64)a2 - *a1;
  v9 = (__int64)(a1[1] - *a1) >> 4;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v10 = v9 + 1;
  v11 = (__int64)(a1[2] - *a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v13 = v10;
  }
  else
  {
    v13 = v12 + v11;
    if ( v12 + v11 < v10 )
      v13 = v10;
  }
  v14 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(v12, v13);
  v15 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = *a4;
  *(_WORD *)(v15 + v14) = *a3;
  *(_QWORD *)(v15 + v14 + 8) = v16;
  v17 = (_OWORD *)a1[1];
  v18 = (_OWORD *)*a1;
  v19 = (_OWORD *)v14;
  if ( v6 == v17 )
  {
    while ( v18 != v17 )
      *v19++ = *v18++;
  }
  else
  {
    if ( v18 != v6 )
    {
      do
        *v19++ = *v18++;
      while ( v18 != v6 );
      v17 = (_OWORD *)a1[1];
    }
    if ( v6 != v17 )
    {
      v20 = v14 + v15 + 16 - (_QWORD)v6;
      do
      {
        *(_OWORD *)((char *)v6 + v20) = *v6;
        ++v6;
      }
      while ( v6 != v17 );
    }
  }
  std::vector<JsonConstIterator>::_Change_array(a1, v14, v10, v13);
  return v15 + *a1;
}
