/*
 * XREFs of ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB3A7
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0 (-OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x102220C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLin.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CECD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_102CECD0.c)
 */

volatile signed __int32 **__thiscall Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
        volatile signed __int32 **this,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // esi
  volatile signed __int32 *v4; // eax

  v3 = *a2;
  v4 = *this;
  if ( *this != *a2 )
  {
    if ( v3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::InternalAddRef(*a2);
      v4 = *this;
    }
    *this = v3;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return this;
}
