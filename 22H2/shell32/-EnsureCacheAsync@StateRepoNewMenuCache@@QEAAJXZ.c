/*
 * XREFs of ?EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800AFF08
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800AFED0 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     ??R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ @ 0x1804DEB74 (--R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800B0148 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B1000 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B1020 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::EnsureCacheAsync(StateRepoNewMenuCache *this)
{
  int *v1; // rbx
  HANDLE Event; // rax
  const char *v4; // r9
  int LastError; // ebx
  __int64 v7; // rdx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (int *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
    return 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *(_QWORD *)v8 = Event;
  if ( v1 != v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v1,
      Event);
    *(_QWORD *)v8 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v8);
  if ( *(_QWORD *)v1 )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x92,
                  (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                  v4);
  if ( LastError < 0 )
  {
    v7 = 134LL;
  }
  else
  {
    LastError = StateRepoNewMenuCache::RebuildCacheAsync(this);
    if ( LastError >= 0 )
      return 0LL;
    v7 = 135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)LastError);
  return (unsigned int)LastError;
}
