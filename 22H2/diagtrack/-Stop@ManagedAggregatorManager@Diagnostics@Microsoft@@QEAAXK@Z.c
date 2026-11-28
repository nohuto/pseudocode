/*
 * XREFs of ?Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801DE99C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::Stop(
        Microsoft::Diagnostics::ManagedAggregatorManager *this,
        int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  *((_DWORD *)this + 46) = a2;
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
    SetEvent(v3);
  v4 = (void *)*((_QWORD *)this + 22);
  if ( v4 )
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0xFFFFFFFF);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 17,
    0LL);
}
