/*
 * XREFs of ?_Reset@?$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IAEXABV12@@Z @ 0x10255BDB
 * Callers:
 *     ??0?$function@$$A6GXXZ@std@@QAE@ABV01@@Z @ 0x10137B9B (--0-$function@$$A6GXXZ@std@@QAE@ABV01@@Z.c)
 *     ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x10297285 (--$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QAE-AV-$unique_ptr@.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x102972E4 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE-AV-$un.c)
 *     _lambda_66b878af23b185ddb1324942803a82d6_::_lambda_66b878af23b185ddb1324942803a82d6_ @ 0x102C9FB1 (_lambda_66b878af23b185ddb1324942803a82d6_--_lambda_66b878af23b185ddb1324942803a82d6_.c)
 *     _lambda_66b878af23b185ddb1324942803a82d6_::_lambda_66b878af23b185ddb1324942803a82d6__0 @ 0x102CA017 (_lambda_66b878af23b185ddb1324942803a82d6_--_lambda_66b878af23b185ddb1324942803a82d6__0.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV?$function@$$A6GXXZ@std@@ABU_GUID@@PAPAX@Z @ 0x103ECB20 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV-$function@$$A6GXXZ@std@@ABU_GUID@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        _DWORD *this,
        int a2)
{
  int (__thiscall ***v3)(_DWORD, _DWORD *); // esi
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD *); // edi

  v3 = *(int (__thiscall ****)(_DWORD, _DWORD *))(a2 + 16);
  if ( v3 )
  {
    v5 = **v3;
    if ( v3 == (int (__thiscall ***)(_DWORD, _DWORD *))a2 )
      result = v5(v3, this);
    else
      result = v5(v3, 0);
  }
  else
  {
    result = 0;
  }
  this[4] = result;
  return result;
}
