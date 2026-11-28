/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A37536
 * Callers:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?Destroy@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x699545C0 (-Destroy@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x69A25345 (--$Write@$$V@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPT.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        char *lpMem,
        int a2)
{
  struct ShellExecuteProvider *v3; // eax
  _DWORD *v4; // ecx

  wil::details::shared_buffer::reset((volatile signed __int32 **)lpMem + 37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(lpMem + 44));
  if ( *((_DWORD *)lpMem + 1) == 1 )
  {
    *((_DWORD *)lpMem + 1) = 2;
    v3 = ShellExecuteProvider::Instance();
    v4 = (_DWORD *)*((_DWORD *)v3 + 1);
    if ( *v4 > 4u )
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)v4,
        (unsigned __int8 *)&byte_69868583,
        (LPCGUID)(lpMem + 12),
        *((_DWORD *)v3 + 1));
  }
  *((_DWORD *)lpMem + 1) = 3;
  operator delete(lpMem);
  return lpMem;
}
