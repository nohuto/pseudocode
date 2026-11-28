/*
 * XREFs of _lambda_53f7da710218a633cb4a597d06d36900_::operator() @ 0x1012AEE4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900___::Run @ 0x1012AFD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900___--Run.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x101152AB (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@In.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_53f7da710218a633cb4a597d06d36900_::operator()(CMarshaledInterface::CMarshalStream **this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  void *v8[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v8[3] = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::InternalRelease((int *)v8);
  v2 = (void *)CMarshaledInterface::_Unmarshal(this + 1, &_GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, v8, 0);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, CMarshaledInterface::CMarshalStream *, CMarshaledInterface::CMarshalStream *))(*(_DWORD *)v8[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v8[0] + 12),
      v8[0],
      this[2],
      *this);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      640,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v2,
      v5,
      v6,
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::InternalRelease((int *)v8);
  return v3;
}
