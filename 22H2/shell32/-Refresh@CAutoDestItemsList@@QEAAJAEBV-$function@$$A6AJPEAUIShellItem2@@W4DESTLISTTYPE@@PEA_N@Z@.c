/*
 * XREFs of ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804E16F0
 * Callers:
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1804DFA20 (--0CCopyMoveToEnumeration@@QEAA@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x18043B838 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804E1B34 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoDestItemsList::Refresh(CAutoDestItemsList *this)
{
  int InitializedDestinationList; // edi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  InitializedDestinationList = (**(__int64 (__fastcall ***)(CAutoDestItemsList *))this)(this);
  if ( InitializedDestinationList >= 0 )
  {
    (*(void (__fastcall **)(CAutoDestItemsList *))(*(_QWORD *)this + 8LL))(this);
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
    InitializedDestinationList = GetInitializedDestinationList(*((_DWORD *)this + 6), &v4);
    if ( InitializedDestinationList < 0 )
      goto LABEL_9;
    if ( *((_DWORD *)this + 6) != 1 )
    {
      if ( *((_DWORD *)this + 6) )
        goto LABEL_8;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(this);
      if ( InitializedDestinationList < 0 )
        goto LABEL_9;
      InitializedDestinationList = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 24LL))(
                                     *((_QWORD *)this + 2),
                                     (char *)this + 8);
      if ( InitializedDestinationList < 0 )
        goto LABEL_9;
    }
    InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(this);
LABEL_8:
    if ( InitializedDestinationList >= 0 )
    {
LABEL_10:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
      return (unsigned int)InitializedDestinationList;
    }
LABEL_9:
    (*(void (__fastcall **)(CAutoDestItemsList *))(*(_QWORD *)this + 8LL))(this);
    goto LABEL_10;
  }
  return (unsigned int)InitializedDestinationList;
}
