/*
 * XREFs of ?_Resetm@?$_Func_class@XAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IAEX$$QAV12@@Z @ 0x1013BAF4
 * Callers:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AB50 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6ae_ea_1013AB50.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SG?AV?$function@$$A6G_NXZ@std@@V34@@Z @ 0x1013B9B1 (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SG-AV-$function@$$A6G_NXZ@std@@V34@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@$0?0PAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@AGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@QAE@$$QAV_lambda_d4826dc1955cee2317352639ffdaf59d_@@@Z @ 0x101406E9 (--0-$DelegateInvokeHelper@U-$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_____lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___ @ 0x103EC5A4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b6cb2a7ddbc3a.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ @ 0x1013BF06 (-_Tidy@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ.c)
 */

void __thiscall std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Resetm(
        _DWORD *this,
        int a2)
{
  int v2; // edi

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 )
  {
    if ( v2 == a2 )
    {
      this[4] = (*(int (__thiscall **)(int, _DWORD *))(*(_DWORD *)v2 + 4))(v2, this);
      std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(a2);
    }
    else
    {
      this[4] = v2;
      *(_DWORD *)(a2 + 16) = 0;
    }
  }
  else
  {
    this[4] = 0;
  }
}
