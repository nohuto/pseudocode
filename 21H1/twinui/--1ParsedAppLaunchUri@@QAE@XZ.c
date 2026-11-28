/*
 * XREFs of ??1ParsedAppLaunchUri@@QAE@XZ @ 0x101E528A
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?ParseAppLaunchUriFromString@@YG?AVParsedAppLaunchUri@@PBG@Z @ 0x101E759D (-ParseAppLaunchUriFromString@@YG-AVParsedAppLaunchUri@@PBG@Z.c)
 *     ?ParseFromUri@ParsedAppLaunchUri@@SG?AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E769E (-ParseFromUri@ParsedAppLaunchUri@@SG-AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x102972E4 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE-AV-$un.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 */

void __usercall ParsedAppLaunchUri::~ParsedAppLaunchUri(void **this@<ecx>, int a2@<ebx>)
{
  std::wstring::_Tidy(this + 12, a2, 1, 0);
  std::wstring::_Tidy(this + 6, a2, 1, 0);
  std::wstring::_Tidy(this, a2, 1, 0);
}
