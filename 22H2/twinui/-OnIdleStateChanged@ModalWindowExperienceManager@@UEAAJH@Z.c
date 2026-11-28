/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x180016240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18008508C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18014E62C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802AF3E8 (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B52B8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802BA484 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802BB7E0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1802BF678 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnIdleStateChanged(ModalWindowExperienceManager *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  const char *v5; // r9
  _QWORD *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdi
  void *v9; // rcx
  __int64 result; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  __int64 v14; // rcx
  struct ViewInfo *v15; // r14
  ModalExperienceManagerTelemetry *v16; // rcx
  int v17; // eax
  __int64 v18; // rdi
  __int64 i; // rbx
  struct ViewInfo *v20; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v21; // [rsp+40h] [rbp-38h]
  int v22[4]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v25; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    *(_OWORD *)v22 = 0LL;
    v23 = 0LL;
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    *((_BYTE *)this + 360) = a2 != 0;
    if ( a2 )
    {
      v6 = (_QWORD *)**((_QWORD **)this + 29);
      while ( v6 != *((_QWORD **)this + 29) )
      {
        v11 = v6[3];
        if ( *(_QWORD *)v11 && *(_BYTE *)(v11 + 92) )
        {
          std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(v22);
          v6 = *(_QWORD **)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
                             (char *)this + 232,
                             &v25,
                             v6);
        }
        else
        {
          v6 = (_QWORD *)*v6;
        }
      }
    }
    if ( v4 )
      LeaveCriticalSection(v4);
    v7 = *(_QWORD *)v22;
    v8 = *(_QWORD *)&v22[2];
    while ( v7 != v8 )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v20,
        v7);
      if ( ModalExperienceManagerTelemetry::IsEnabled(v13, v12) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v14,
          _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        v15 = v20;
        ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
          v16,
          L"Dismissing view due to idle",
          *((_QWORD *)v20 + 4));
      }
      else
      {
        v15 = v20;
      }
      v17 = ModalWindowExperienceManager::_DismissView((ModalWindowExperienceManager *)((char *)this - 152), v15);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4BC,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17,
          v7);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      v7 += 16LL;
    }
    v9 = *(void **)v22;
    if ( *(_QWORD *)v22 )
    {
      v18 = *(_QWORD *)&v22[2];
      for ( i = *(_QWORD *)v22; i != v18; i += 16LL )
      {
        if ( *(_QWORD *)(i + 8) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(i + 8));
          v9 = *(void **)v22;
        }
      }
      operator delete(v9);
      *(_OWORD *)v22 = 0LL;
      v23 = 0LL;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C1,
                           (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v5);
  }
  return result;
}
