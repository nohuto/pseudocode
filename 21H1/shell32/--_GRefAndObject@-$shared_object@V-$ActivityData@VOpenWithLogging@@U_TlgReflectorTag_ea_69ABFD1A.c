/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69ABFD1A
 * Callers:
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QAE@XZ @ 0x69908AAB (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QAE@XZ.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991D8AB (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1QueryCurrentDefaultActivity@OpenWithTelemetry@@QAE@XZ @ 0x69ABFB2A (--1QueryCurrentDefaultActivity@OpenWithTelemetry@@QAE@XZ.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QAE@XZ @ 0x69BA3DA1 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QAE@XZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 *     ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QAE@XZ @ 0x69BD6BF3 (--1DefaultAssociationsOnCreate@OpenWithTelemetry@@QAE@XZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        char *lpMem,
        int a2)
{
  struct OpenWithLogging *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)lpMem + 37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(lpMem + 44));
  if ( *((_DWORD *)lpMem + 1) == 1 )
  {
    *((_DWORD *)lpMem + 1) = 2;
    v3 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v3 + 1), (LPCGUID)(lpMem + 12));
  }
  *((_DWORD *)lpMem + 1) = 3;
  operator delete(lpMem);
  return lpMem;
}
