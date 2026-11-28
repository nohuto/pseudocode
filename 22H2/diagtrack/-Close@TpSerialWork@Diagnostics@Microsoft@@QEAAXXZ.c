/*
 * XREFs of ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180141DC0
 * Callers:
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180141D50 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180189D3C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801B4768 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F2520 (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18017E104 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18017E104.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TpSerialWork::Close(Microsoft::Diagnostics::TpSerialWork *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( *((_QWORD *)this + 13) )
  {
    std::_Mutex_base::lock(this);
    *((_BYTE *)this + 96) = 1;
    while ( *((_QWORD *)this + 11) > 1uLL )
    {
      v2 = *(_QWORD *)(*((_QWORD *)this + 10) + 8LL);
      **(_QWORD **)(v2 + 8) = *(_QWORD *)v2;
      v3 = *(_QWORD *)v2;
      *(_QWORD *)(v3 + 8) = *(_QWORD *)(v2 + 8);
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v3,
        (char *)v2);
      --*((_QWORD *)this + 11);
    }
    std::_Mutex_base::unlock(this);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (char *)this + 104,
      0LL);
  }
}
