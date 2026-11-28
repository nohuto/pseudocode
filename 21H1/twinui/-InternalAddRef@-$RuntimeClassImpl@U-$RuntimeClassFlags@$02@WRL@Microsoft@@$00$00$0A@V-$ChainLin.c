/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x102220C0
 * Callers:
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x10220330 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ.c)
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJPAPAVModalExperienceDialog@@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C9178 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV-$shared_ptr.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB3A7 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@PAVModalExperienceDialog@@@Z @ 0x102CB3DC (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QAEAAV012@PAVModalExperienceDialog@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 20;
  for ( i = *((_DWORD *)this + 20); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((volatile signed __int32 *)(2 * i + 12));
}
