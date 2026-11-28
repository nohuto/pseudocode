/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x102987A1
 * Callers:
 *     ??1_lambda_d4826dc1955cee2317352639ffdaf59d_@@QAE@XZ @ 0x10140748 (--1_lambda_d4826dc1955cee2317352639ffdaf59d_@@QAE@XZ.c)
 *     ?AsyncEventWorkCallback@?$EventInvocationContext@$00@details@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x101435B0 (-AsyncEventWorkCallback@-$EventInvocationContext@$00@details@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@P.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x102972E4 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE-AV-$un.c)
 *     ?AddRefCurrentModule@details@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10299E16 (-AddRefCurrentModule@details@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HMODULE); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = FreeLibrary;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
