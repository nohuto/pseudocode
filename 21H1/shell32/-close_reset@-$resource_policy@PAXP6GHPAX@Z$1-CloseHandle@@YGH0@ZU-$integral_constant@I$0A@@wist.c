/*
 * XREFs of ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF
 * Callers:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69927E02 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0@Z@details@w.c)
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69946990 (-v_CloseHandle@FileSystemInterruptSource@@EAEXXZ.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0 (-OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EAEXXZ @ 0x69970D10 (-v_CreateEvent@FileSystemInterruptSource@@EAEXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x699970C2 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_only_resource_policy@P6GHPAX@Z$1-CloseHandl.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69A632DE (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0@Z@detail.c)
 *     ?CloseInterruptHandle@FileSystemInterruptSource@@UAGJXZ @ 0x69AB31E0 (-CloseInterruptHandle@FileSystemInterruptSource@@UAGJXZ.c)
 *     ?ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x69C14EB3 (-ProtectItemToEnterpriseId@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@K0AAV-$unique_any_t@V-$unique_stora.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  BOOL (__stdcall *v2)(HANDLE); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = CloseHandle;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
