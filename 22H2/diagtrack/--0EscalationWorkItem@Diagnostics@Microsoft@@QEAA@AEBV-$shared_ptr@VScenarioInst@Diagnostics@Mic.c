/*
 * XREFs of ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x1800AF274
 * Callers:
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x1800AF144 (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV-$shared_ptr@VScenarioInst@Diagnos.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800AEFFC (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800AF1F8 (--0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV-$vector@V-$shared_ptr@$$CBVIA.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AF3E8 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        void *a6)
{
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rbx
  char v10; // al
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-60h]
  __int64 v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+28h] [rbp-58h]
  __int128 v19; // [rsp+30h] [rbp-50h]
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  std::_Ref_count_base *v23; // [rsp+78h] [rbp-8h]
  char v24; // [rsp+B8h] [rbp+38h] BYREF
  char v25; // [rsp+C0h] [rbp+40h] BYREF

  v8 = *a2;
  v9 = *(volatile signed __int32 **)(v8 + 64);
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 2);
    v9 = *(volatile signed __int32 **)(v8 + 64);
  }
  Microsoft::Diagnostics::WorkItem::WorkItem(a1, *(_QWORD *)(v8 + 56), a3, a4);
  if ( v9 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EscalationWorkItem::`vftable';
  *(_QWORD *)&v16 = L"MaximumNumberOfProcessDumpsPerEscalation";
  *((_QWORD *)&v16 + 1) = 40LL;
  v20 = v16;
  v24 = 20;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    a1 + 112,
    &v24,
    &v20,
    0LL,
    L"MaximumNumberOfProcessDumpsPerEscalation",
    40LL);
  *(_QWORD *)&v19 = L"MaximumNumberOfHeapSnapshotPerEscalation";
  *((_QWORD *)&v19 + 1) = 40LL;
  v21 = v19;
  v25 = 15;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(a1 + 328, &v25, &v21, 0LL, v17, v18);
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 7LL;
  *(_WORD *)(a1 + 544) = 0;
  v10 = a5;
  *(_BYTE *)(a1 + 576) = a5;
  *(_BYTE *)(a1 + 577) = (v10 != 1) - 4;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 584),
    a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 600),
    a2);
  if ( !*(_QWORD *)(a1 + 584) )
  {
    v12 = std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(&v22);
    v13 = *v12;
    v14 = v12[1];
    *v12 = 0LL;
    v12[1] = 0LL;
    *(_QWORD *)(a1 + 584) = v13;
    v15 = *(std::_Ref_count_base **)(a1 + 592);
    *(_QWORD *)(a1 + 592) = v14;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
  }
  return a1;
}
