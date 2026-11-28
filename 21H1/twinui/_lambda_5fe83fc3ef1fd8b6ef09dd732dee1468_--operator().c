/*
 * XREFs of _lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::operator() @ 0x10144B3A
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_5fe83fc3ef1fd8b6ef09dd732dee1468___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::Invoke @ 0x10145240 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_10145240.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??$Unmarshal@U?$ITypedEventHandler@PAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@CMarshaledInterface@@QAEJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10257ACE (--$Unmarshal@U-$ITypedEventHandler@PAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windo.c)
 */

void *__thiscall lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::operator()(int this, int a2, int a3)
{
  void *v4; // eax
  void *v5; // esi
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  void *v11; // [esp+10h] [ebp-14h] BYREF
  _BYTE v12[9]; // [esp+17h] [ebp-Dh] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 v12);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      3702,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v8,
      v9,
      v10);
    return v5;
  }
  if ( v12[0] )
  {
    v11 = 0;
    v13 = 0;
    v5 = (void *)CMarshaledInterface::Unmarshal<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
                   (CMarshaledInterface *)(this + 8),
                   &v11);
    if ( (int)v5 < 0 )
    {
      v7 = 3707;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5,
        v8,
        v9,
        v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      return v5;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v11 + 12))(
                   *(_DWORD *)(*(_DWORD *)v11 + 12),
                   v11,
                   a2,
                   a3);
    if ( (int)v5 < 0 )
    {
      v7 = 3708;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x80070015,
      v8,
      v9,
      v10);
  }
  return 0;
}
