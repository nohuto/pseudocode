/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CECD0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@AGKXZ @ 0x1015DCA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLink@VObje.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WDE@AGKXZ @ 0x1015DCB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_1015DCB0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WDI@AGKXZ @ 0x1015DCC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_1015DCC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WDM@AGKXZ @ 0x1015DCD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_1015DCD0.c)
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJPAPAVModalExperienceDialog@@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C9178 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV-$shared_ptr.c)
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@@012@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C91FA (--$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV_ea_102C91FA.c)
 *     ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAE@XZ @ 0x102CA936 (--1-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1ViewInfo@@QAE@XZ @ 0x102CB1F8 (--1ViewInfo@@QAE@XZ.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB3A7 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@PAVModalExperienceDialog@@@Z @ 0x102CB3DC (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@PAVModalExperienceDialog@@@Z.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0 (-OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022214D (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactAc.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::InternalRelease(a1);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 48))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
