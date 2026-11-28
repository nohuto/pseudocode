/*
 * XREFs of ?close_reset@?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x180143C8C
 * Callers:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x180144F00 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x18011FF28 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>::close_reset(
        __int64 a1)
{
  _BYTE v1[4]; // [rsp+20h] [rbp-28h] BYREF
  DWORD LastError; // [rsp+24h] [rbp-24h]
  void (__stdcall *v3)(LPVOID); // [rsp+28h] [rbp-20h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a1;
  v1[0] = 0;
  LastError = GetLastError();
  v3 = CoTaskMemFree;
  wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v3, &v4);
  wil::last_error_context::~last_error_context((wil::last_error_context *)v1);
}
