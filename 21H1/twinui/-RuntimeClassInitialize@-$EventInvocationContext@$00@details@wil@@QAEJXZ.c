/*
 * XREFs of ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QAEJXZ @ 0x102CEF04
 * Callers:
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YGJPAPAUIEventInvocationContext@details@wil@@@Z @ 0x102C9120 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1?CoDecrementMTAUsage@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUCO_MTA_USAGE_COOKIE__@@XZ @ 0x101440D8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAU_TP_WORK@@@Z @ 0x10144114 (-reset@-$unique_storage@U-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoo.c)
 */

void *__thiscall wil::details::EventInvocationContext<1>::RuntimeClassInitialize(PVOID pv)
{
  CO_MTA_USAGE_COOKIE *v2; // eax
  void *v3; // eax
  void *v4; // esi
  _TP_WORK *ThreadpoolWork; // eax
  void *v7; // [esp-4h] [ebp-Ch]
  const char *v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (CO_MTA_USAGE_COOKIE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CO_MTA_USAGE_COOKIE__ *,long (__stdcall *)(CO_MTA_USAGE_COOKIE__ *),&long CoDecrementMTAUsage(CO_MTA_USAGE_COOKIE__ *),wistd::integral_constant<unsigned int,0>,CO_MTA_USAGE_COOKIE__ *,CO_MTA_USAGE_COOKIE__ *,0,std::nullptr_t>>>::put((_DWORD *)pv + 9);
  v3 = (void *)CoIncrementMTAUsage(v2);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       (PTP_WORK_CALLBACK)wil::details::EventInvocationContext<1>::AsyncEventWorkCallback,
                       pv,
                       0);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__stdcall *)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned int,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (_TP_WORK **)pv + 10,
      ThreadpoolWork);
    if ( *((_DWORD *)pv + 10) )
      return 0;
    else
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
                       v7,
                       (unsigned int)v8,
                       v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      436,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
      v3,
      (unsigned int)v7,
      v8,
      (int)v9);
    return v4;
  }
}
