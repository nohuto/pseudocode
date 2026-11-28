/*
 * XREFs of ??1_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAE@XZ @ 0x101E6164
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UAGJPBG00@Z @ 0x101E6540 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UAGJP.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101E2CAA (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101E4D1F (-reset@-$shared_object@V-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __thiscall _lambda_0d263610f446bcfbc7d6e754ca72fb78_::~_lambda_0d263610f446bcfbc7d6e754ca72fb78_(
        _lambda_0d263610f446bcfbc7d6e754ca72fb78_ *this)
{
  _DWORD *v2; // ecx
  struct DesktopAppXProvider *v3; // eax

  v2 = (_DWORD *)((char *)this + 4);
  *v2 = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v2);
  wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)this + 47);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 44);
  wil::details::StoredCallContextInfo::ClearMessage((_lambda_0d263610f446bcfbc7d6e754ca72fb78_ *)((char *)this + 72));
  if ( *((_DWORD *)this + 8) == 1 )
  {
    *((_DWORD *)this + 8) = 2;
    v3 = DesktopAppXProvider::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), (const GUID *)((char *)this + 40));
  }
  *((_DWORD *)this + 8) = 3;
  if ( *((_DWORD *)this + 5) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((_lambda_0d263610f446bcfbc7d6e754ca72fb78_ *)((char *)this + 8));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this);
}
