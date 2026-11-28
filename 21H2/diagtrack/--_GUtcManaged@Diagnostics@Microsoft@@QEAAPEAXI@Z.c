/*
 * XREFs of ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174824
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175BC8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180114778 (--1JsonBuilder@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801375C8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_consta.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1shared_timed_mutex@std@@QEAA@XZ @ 0x180173D18 (--1shared_timed_mutex@std@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::UtcManaged::`scalar deleting destructor'(void **this)
{
  char *v2; // rcx

  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(this + 42);
  v2 = (char *)this[38];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(((_BYTE *)this[40] - v2) & 0xFFFFFFFFFFFFFFF0uLL));
    this[38] = 0LL;
    this[39] = 0LL;
    this[40] = 0LL;
  }
  JsonBuilder::~JsonBuilder(this + 35);
  std::shared_timed_mutex::~shared_timed_mutex((std::shared_timed_mutex *)this);
  operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
