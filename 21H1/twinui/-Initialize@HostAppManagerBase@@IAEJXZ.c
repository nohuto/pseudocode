/*
 * XREFs of ?Initialize@HostAppManagerBase@@IAEJXZ @ 0x103F5FAF
 * Callers:
 *     ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z @ 0x103F5DE8 (-Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x1019C60A (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

int __thiscall HostAppManagerBase::Initialize(HostAppManagerBase *this)
{
  HANDLE EventW; // esi
  void **v3; // edi
  unsigned int v5; // [esp+0h] [ebp-18h]
  const char *v6; // [esp+4h] [ebp-14h]
  int v7; // [esp+8h] [ebp-10h]
  char v8; // [esp+Ch] [ebp-Ch] BYREF
  void (__stdcall *v9)(HANDLE, void *); // [esp+10h] [ebp-8h] BYREF
  HANDLE v10; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  EventW = CreateEventW(0, 1, 0, 0);
  v3 = (void **)((char *)this + 16);
  if ( v3 != (void **)&v8 )
  {
    if ( *v3 )
      wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(*v3);
    *v3 = EventW;
    EventW = 0;
  }
  if ( EventW )
  {
    v10 = EventW;
    v9 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  if ( *v3 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    122,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (void *)0x8007000E,
    v5,
    v6,
    v7);
  return -2147024882;
}
