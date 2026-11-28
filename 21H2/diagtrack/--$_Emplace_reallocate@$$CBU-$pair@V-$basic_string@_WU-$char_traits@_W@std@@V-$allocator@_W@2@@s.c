/*
 * XREFs of ??$_Emplace_reallocate@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@$$QEBU21@@Z @ 0x18025F024
 * Callers:
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x180267694 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x1800620C0 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?allocate@?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K@Z @ 0x1800D0328 (-allocate@-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800D03E8 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ??0?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAA@AEBU01@@Z @ 0x1800D0738 (--0-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@QEAA@AEBU01@@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180106274 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Emplace_reallocate<std::pair<std::wstring,unsigned long> const>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r13
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _OWORD *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  _OWORD *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rcx
  char *v19; // [rsp+28h] [rbp-40h]
  char *v20; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h]

  v5 = (a2 - *a1) / 40;
  v6 = (a1[1] - *a1) / 40;
  if ( v6 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v6 + 1);
  v10 = std::allocator<std::pair<std::wstring,unsigned long>>::allocate(v9, v8);
  v11 = v10;
  v19 = (char *)v10;
  v21 = 5 * v5;
  v12 = (__int64)&v10[5 * v5];
  try
  {
    std::pair<std::wstring,unsigned long>::pair<std::wstring,unsigned long>(v12, a3);
    v20 = (char *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
        v15,
        a2,
        v11);
      v20 = (char *)v11;
      v14 = (_OWORD *)(v12 + 40);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
      v15,
      v13,
      v14);
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((__int64)a1, (__int64)v11, v7, v8);
    v16 = v21;
    result = *a1 + 8 * v21;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v16, v20, (char *)(v12 + 40));
    std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::deallocate(v18, v19, v8);
    throw;
  }
  return result;
}
