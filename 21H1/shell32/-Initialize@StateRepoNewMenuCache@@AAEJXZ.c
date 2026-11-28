/*
 * XREFs of ?Initialize@StateRepoNewMenuCache@@AAEJXZ @ 0x69C72089
 * Callers:
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ @ 0x699A30E1 (-EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

unsigned int __thiscall StateRepoNewMenuCache::Initialize(StateRepoNewMenuCache *this)
{
  void **v1; // edi
  HANDLE Event; // esi
  void *v4; // [esp+0h] [ebp-18h]
  unsigned int v5; // [esp+4h] [ebp-14h]
  const char *v6; // [esp+8h] [ebp-10h] BYREF
  void (__stdcall *v7)(HANDLE, void *); // [esp+Ch] [ebp-Ch] BYREF
  HANDLE v8; // [esp+10h] [ebp-8h] BYREF
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v1 = (void **)((char *)this + 20);
  if ( *((_DWORD *)this + 5) )
    return 0;
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  if ( v1 != (void **)&v6 )
  {
    if ( *v1 )
      wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(*v1);
    *v1 = Event;
    Event = 0;
  }
  if ( Event )
  {
    v8 = Event;
    v7 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  if ( *v1 )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
             v4,
             v5,
             v6);
}
