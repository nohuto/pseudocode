/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x103BCBE2
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ @ 0x1010921E (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowMessageServiceLogging@@KGPAV1@XZ @ 0x101515D1 (-Instance@WindowMessageServiceLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

int __thiscall wil::details::shared_object<wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        int this,
        int a2)
{
  struct WindowMessageServiceLogging *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)(this + 148));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(this + 44));
  if ( *(_DWORD *)(this + 4) == 1 )
  {
    *(_DWORD *)(this + 4) = 2;
    v3 = WindowMessageServiceLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v3 + 1), (LPCGUID)(this + 12));
  }
  *(_DWORD *)(this + 4) = 3;
  operator delete((void *)this);
  return this;
}
