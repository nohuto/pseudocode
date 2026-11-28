/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAE@XZ @ 0x102CA936
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJPAPAVModalExperienceDialog@@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C9178 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV-$shared_ptr.c)
 *     ??0ViewInfo@@QAE@XZ @ 0x102CA7A3 (--0ViewInfo@@QAE@XZ.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0 (-OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CECD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_102CECD0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
