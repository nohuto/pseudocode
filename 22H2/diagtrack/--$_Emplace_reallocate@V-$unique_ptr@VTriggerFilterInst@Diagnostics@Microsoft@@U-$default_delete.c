/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F7F88
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053040 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800F7F24 (--$_Uninitialized_move@PEAV-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_del.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800F814C (--$_Destroy_range@V-$allocator@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$defaul.c)
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F818C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        Microsoft::Diagnostics::TriggerFilterInst ***a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v13; // rsi
  Microsoft::Diagnostics::TriggerFilterInst **v14; // rax
  _QWORD *v15; // r13
  Microsoft::Diagnostics::TriggerFilterInst *v16; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v17; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  Microsoft::Diagnostics::TriggerFilterInst *v21; // rax
  unsigned int v22; // edx
  Microsoft::Diagnostics::TriggerFilterInst **v23; // rdi
  Microsoft::Diagnostics::TriggerFilterInst **v24; // r14
  __int64 v26; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v27; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::TriggerFilterInst **v28; // [rsp+70h] [rbp+8h]
  unsigned __int64 v29; // [rsp+78h] [rbp+10h]
  __int64 v30; // [rsp+88h] [rbp+20h]

  v6 = (__int64)(a2 - (_QWORD)*a1) >> 3;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 > 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v29 = v11;
  v12 = 8 * v11;
  v30 = v11;
  if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = (Microsoft::Diagnostics::TriggerFilterInst **)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = &v13[v6];
  v15 = v14 + 1;
  v27 = v14 + 1;
  v16 = (Microsoft::Diagnostics::TriggerFilterInst *)*a3;
  *a3 = 0LL;
  *v14 = v16;
  v17 = *a1;
  v18 = v13;
  if ( (Microsoft::Diagnostics::TriggerFilterInst **)a2 == a1[1] )
  {
    v19 = 0LL;
    v20 = (unsigned __int64)((char *)a1[1] - (char *)v17 + 7) >> 3;
    if ( v17 > a1[1] )
      v20 = 0LL;
    if ( v20 )
    {
      do
      {
        v21 = *v17;
        *v17 = 0LL;
        *v18++ = v21;
        ++v17;
        ++v19;
      }
      while ( v19 != v20 );
    }
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(v18, v18, v18, v19);
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
        (unsigned __int64)v17,
        a2,
        v13);
      v28 = v13;
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
        a2,
        (unsigned __int64)a1[1],
        v15);
    }
    catch ( ... )
    {
      std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Destroy(v26, v28, v27);
      std::_Deallocate<16,0>((char *)v13, (const struct std::nothrow_t *)(8 * v29));
      throw;
    }
  }
  v23 = *a1;
  if ( *a1 )
  {
    v24 = a1[1];
    if ( v23 != v24 )
    {
      do
      {
        if ( *v23 )
          Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v23, v22);
        ++v23;
      }
      while ( v23 != v24 );
      v23 = *a1;
    }
    std::_Deallocate<16,0>(
      (char *)v23,
      (const struct std::nothrow_t *)(((char *)a1[2] - (char *)v23) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *a1 = v13;
  a1[1] = &v13[v8];
  a1[2] = &v13[v30];
  return (__int64)&(*a1)[v6];
}
