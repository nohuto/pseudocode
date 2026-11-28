/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA27A9
 * Callers:
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69AA52B8 (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0Is_ea_69AA52B8.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Instance@RunDialogLogging@@KGPAV1@XZ @ 0x6999022B (-Instance@RunDialogLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        char *lpMem,
        int a2)
{
  struct RunDialogLogging *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)lpMem + 37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(lpMem + 44));
  if ( *((_DWORD *)lpMem + 1) == 1 )
  {
    *((_DWORD *)lpMem + 1) = 2;
    v3 = RunDialogLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), (const GUID *)(lpMem + 12));
  }
  *((_DWORD *)lpMem + 1) = 3;
  operator delete(lpMem);
  return lpMem;
}
