/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004EC60
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18004FF7C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180117BC0 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18011EC58 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18001C788 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@UPropertyKey@.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18001DA08 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  char *v14; // r14
  _QWORD *v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 result; // rax
  char *v21; // [rsp+20h] [rbp-58h]
  char *v22; // [rsp+28h] [rbp-50h]
  __m128i v23[4]; // [rsp+30h] [rbp-48h] BYREF
  char *v24; // [rsp+80h] [rbp+8h]
  unsigned __int64 v25; // [rsp+88h] [rbp+10h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v5 = ((__int64)a2 - *(_QWORD *)a1) / 40;
  v6 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL;
  if ( v6 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v7 = v6 + 1;
  v8 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL;
  if ( v8 > 0x666666666666666LL - (v8 >> 1) )
  {
    v9 = v7;
  }
  else
  {
    v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v7;
  }
  v25 = v9;
  v10 = 40 * v9;
  v11 = 40 * v9;
  if ( v9 > 0x666666666666666LL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  try
  {
    v13 = v12;
    v22 = (char *)v12;
    v27 = 5 * v5;
    v14 = (char *)(v12 + 40 * v5);
    v21 = v14 + 40;
    v23[0] = *a3;
    std::wstring::wstring(v14, v23);
    *((_QWORD *)v14 + 4) = -1LL;
    v24 = v14;
    v15 = *(_QWORD **)(a1 + 8);
    v16 = v13;
    v17 = *(_QWORD **)a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        v17,
        a2,
        v13);
      v24 = (char *)v13;
      v16 = (__int64)(v14 + 40);
      v15 = *(_QWORD **)(a1 + 8);
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
      v17,
      v15,
      v16);
    if ( *(_QWORD *)a1 )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v18, *(char **)a1, *(char **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL)));
    }
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = v13 + 40 * v7;
    *(_QWORD *)(a1 + 16) = v13 + v10;
    v19 = v27;
    result = *(_QWORD *)a1 + 8 * v27;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v19, v24, v21);
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(40 * v25));
    throw;
  }
  return result;
}
