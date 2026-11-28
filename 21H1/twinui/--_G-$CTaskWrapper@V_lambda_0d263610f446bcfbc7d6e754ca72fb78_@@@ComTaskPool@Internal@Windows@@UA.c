/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x101E6470
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101E2CAA (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101E4D1F (-reset@-$shared_object@V-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d263610f446bcfbc7d6e754ca72fb78_>::`scalar deleting destructor'(
        int this,
        char a2)
{
  _DWORD *v3; // ecx
  struct DesktopAppXProvider *v4; // eax

  v3 = (_DWORD *)(this + 16);
  *v3 = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v3);
  wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(this + 200));
  wil::details::shared_buffer::reset((volatile signed __int32 **)(this + 188));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(this + 84));
  if ( *(_DWORD *)(this + 44) == 1 )
  {
    *(_DWORD *)(this + 44) = 2;
    v4 = DesktopAppXProvider::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v4 + 1), (const GUID *)(this + 52));
  }
  *(_DWORD *)(this + 44) = 3;
  if ( *(_DWORD *)(this + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 20));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(this + 12));
  *(_DWORD *)(this + 8) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
