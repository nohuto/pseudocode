/*
 * XREFs of ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801A9BAC
 * Callers:
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801A990C (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A9A8C (--4-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BD5E0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801BDF20 (-_Destroy@-$_Ref_count_obj@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800F47D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801A850C (--1-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEA.c)
 *     ??1?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@IEAA@XZ @ 0x1801A9960 (--1-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU-$integral_constant@_K$0.c)
 *     ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z @ 0x1801A9DF0 (-Destroy@-$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(char **this, char a2)
{
  std::wstring::_Tidy_deallocate(this + 37);
  std::wstring::_Tidy_deallocate(this + 33);
  if ( this[32] )
    wil::details::DestroyThreadPoolIo<0>::Destroy();
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(this + 24);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 14));
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>(this + 12);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 2));
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::~unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>((SOCKET *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
