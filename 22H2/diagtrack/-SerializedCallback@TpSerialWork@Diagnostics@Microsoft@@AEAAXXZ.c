/*
 * XREFs of ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2E30
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSerialWork@23@@Z @ 0x1800F2E18 (--$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F2520 (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F2ED0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TpSerialWork::SerializedCallback(Microsoft::Diagnostics::TpSerialWork *this)
{
  Microsoft::Diagnostics::TpSerialWork *v1; // rdi
  Microsoft::Diagnostics::TpSerialWork *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  const char *v5; // r9
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = this;
  v2 = this;
  v3 = *((_QWORD *)this + 10);
  while ( 1 )
  {
    std::_Mutex_base::lock(v1);
    if ( v3 != *((_QWORD *)v1 + 10) )
    {
      **(_QWORD **)(v3 + 8) = *(_QWORD *)v3;
      v6 = *(_QWORD *)v3;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(v3 + 8);
      --*((_QWORD *)v2 + 11);
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v6,
        (char *)v3);
    }
    if ( !*((_QWORD *)v2 + 11) )
      break;
    v3 = **((_QWORD **)v1 + 10);
    std::_Mutex_base::unlock(v1);
    try
    {
      std::_Func_class<void,>::operator()(v3 + 16, v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
        v5);
      v1 = this;
      v2 = this;
      continue;
    }
  }
  std::_Mutex_base::unlock(v1);
}
