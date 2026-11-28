/*
 * XREFs of ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18001FA38
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18001E470 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x180020F44 (-_Change_array@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTupl.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x1801178C0 (--$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V-$allocator@UUpl.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r13
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  v10 = v9 >> 1;
  if ( v9 > 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 5 * v6;
  v15 = v13 + 8 * v14;
  v21 = v15 + 40;
  try
  {
    *(_BYTE *)v15 = *(_BYTE *)a3;
    *(_BYTE *)(v15 + 1) = *(_BYTE *)(a3 + 1);
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_QWORD *)(v15 + 32) = 0LL;
    *(_OWORD *)(v15 + 8) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v15 + 24) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v22 = v13 + 8 * v14;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        v18,
        a2,
        v13);
      v22 = v13;
      v17 = v21;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
      v18,
      v16,
      v17);
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Change_array(a1, v13, v8, v11, v13);
    result = *a1 + 8 * v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(v22, v21);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(40 * v11));
    throw;
  }
  return result;
}
