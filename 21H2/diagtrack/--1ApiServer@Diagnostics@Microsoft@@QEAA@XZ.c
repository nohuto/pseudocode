/*
 * XREFs of ??1ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173718
 * Callers:
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173C30 (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801748A4 (--_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x1802C9EC2 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180024E50 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ApiServer::~ApiServer(void **this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)(this + 1));
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this);
}
