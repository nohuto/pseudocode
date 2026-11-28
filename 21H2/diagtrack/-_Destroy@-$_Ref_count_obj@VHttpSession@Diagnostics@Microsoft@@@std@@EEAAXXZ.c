/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180117AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117B44 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  BOOL (__stdcall *v3)(HINTERNET); // [rsp+38h] [rbp+10h] BYREF

  v1 = a1 + 16;
  if ( *(_QWORD *)(a1 + 144) )
  {
    v2 = *(_QWORD *)(a1 + 144);
    v3 = WinHttpCloseHandle;
    wistd::invoke<int (*)(void *),void * &>(&v3, &v2);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(v1 + 120));
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((char **)v1);
}
