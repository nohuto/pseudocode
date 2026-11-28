/*
 * XREFs of ??4?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@ABV01@@Z @ 0x1034A76B
 * Callers:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1034A52E (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para_ea_1034A52E.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$create@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAE_N$$QAV?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1034A442 (--$create@V-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ??4?$shared_object@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEAAV012@ABV012@@Z @ 0x1034A7F1 (--4-$shared_object@V-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

_DWORD *__thiscall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
        _DWORD *this,
        _DWORD *a2)
{
  if ( this[4] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
  if ( a2[46] )
  {
    this[6] = a2[6];
    wil::details::shared_object<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(a2 + 46);
  }
  else if ( wil::details::shared_object<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>>::create<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>>(
              this + 46,
              (int)(a2 + 7)) )
  {
    this[6] = this[46] != 0 ? this[46] + 4 : 0;
    wil::details::shared_object<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(this + 46);
    a2[6] = this[6];
    a2[5] = this[6] + 40;
  }
  this[5] = this[6] + 40;
  return this;
}
