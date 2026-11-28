/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1800516CC
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053040 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18002090C (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180115F30 (--$_Uninitialized_move@PEAU-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  __int64 v12; // rcx
  char *v13; // rsi
  char *v14; // rcx
  char *v15; // r15
  char *v16; // rdx
  char *v17; // r9
  __int64 v18; // rcx
  char *v19; // rbx
  char *v21; // r15
  std::_Ref_count_base *v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  char *v26; // [rsp+20h] [rbp-48h]
  char *v27; // [rsp+70h] [rbp+8h]
  unsigned __int64 v28; // [rsp+78h] [rbp+10h]
  __int64 v29; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    goto LABEL_24;
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  if ( v9 > 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v10 = v8;
  }
  else
  {
    v10 = (v9 >> 1) + v9;
    if ( v10 < v8 )
      v10 = v8;
  }
  v28 = v10;
  v11 = 24 * v10;
  v12 = 24 * v10;
  if ( v10 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v29 = 3 * v6;
  v14 = &v13[24 * v6];
  v15 = v14 + 24;
  v26 = v14 + 24;
  *v14 = *(_BYTE *)a3;
  *((_QWORD *)v14 + 1) = 0LL;
  *((_QWORD *)v14 + 2) = 0LL;
  *((_QWORD *)v14 + 1) = *(_QWORD *)(a3 + 8);
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = (__int64)v13;
    while ( v17 != v16 )
    {
      *(_BYTE *)v18 = *v17;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 8) = *((_QWORD *)v17 + 1);
      *(_QWORD *)(v18 + 16) = *((_QWORD *)v17 + 2);
      *((_QWORD *)v17 + 1) = 0LL;
      *((_QWORD *)v17 + 2) = 0LL;
      v18 += 24LL;
      v17 += 24;
    }
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(v18, v18);
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        *a1,
        a2,
        v13);
      v27 = v13;
      std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        a2,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Destroy(v25, v27, v26);
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(24 * v28));
      throw;
    }
  }
  v19 = *a1;
  if ( *a1 )
  {
    v21 = a1[1];
    if ( v19 != v21 )
    {
      do
      {
        v22 = (std::_Ref_count_base *)*((_QWORD *)v19 + 2);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        v19 += 24;
      }
      while ( v19 != v21 );
      v19 = *a1;
    }
    v23 = 24 * ((a1[2] - v19) / 24);
    if ( v23 < 0x1000 )
      goto LABEL_20;
    v23 += 39LL;
    v24 = *((_QWORD *)v19 - 1);
    if ( (unsigned __int64)&v19[-v24 - 8] <= 0x1F )
    {
      v19 = (char *)*((_QWORD *)v19 - 1);
LABEL_20:
      operator delete(v19, (const struct std::nothrow_t *)v23);
      goto LABEL_13;
    }
    _o__invalid_parameter_noinfo_noreturn(v24, v23);
    __debugbreak();
LABEL_24:
    std::_Xlength_error("vector<T> too long");
  }
LABEL_13:
  *a1 = v13;
  a1[1] = &v13[24 * v8];
  a1[2] = &v13[v11];
  return (__int64)&(*a1)[8 * v29];
}
