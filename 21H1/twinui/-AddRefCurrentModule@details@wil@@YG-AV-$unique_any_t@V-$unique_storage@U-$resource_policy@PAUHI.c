/*
 * XREFs of ?AddRefCurrentModule@details@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10299E16
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x102972E4 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE-AV-$un.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHINSTANCE__@@@Z @ 0x1029F6A8 (-close_reset@-$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1-FreeLibrary@@YGH0@ZU-$integral_cons.c)
 */

HMODULE *__thiscall wil::details::AddRefCurrentModule(HMODULE *this)
{
  HMODULE v2; // ebx
  void *v4; // [esp+0h] [ebp-30h]
  unsigned int v5; // [esp+4h] [ebp-2Ch]
  const char *v6; // [esp+8h] [ebp-28h]
  HMODULE phModule; // [esp+14h] [ebp-1Ch] BYREF
  char v9; // [esp+18h] [ebp-18h]
  HMODULE *v10; // [esp+1Ch] [ebp-14h]
  int v11; // [esp+20h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  v10 = this;
  *this = 0;
  phModule = 0;
  v11 = 1;
  v9 = 1;
  v12 = 1;
  if ( !GetModuleHandleExW(4u, (LPCWSTR)&_ImageBase, &phModule) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v4,
      v5,
      v6);
  if ( v9 )
  {
    v2 = phModule;
    if ( *this )
      wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>::close_reset();
    *this = v2;
  }
  return this;
}
