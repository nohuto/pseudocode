/*
 * XREFs of _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::operator() @ 0x101430FA
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::_)(Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_96659f2b57ea0cbcc5bbc0683ff30a86___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::Invoke @ 0x10143AA0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_10143AA0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?DismissExperience@ModalExperienceDialog@@AAEXXZ @ 0x102CC79B (-DismissExperience@ModalExperienceDialog@@AAEXXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AAEJXZ @ 0x102CEB8B (-RefreshModalState@ModalExperienceDialog@@AAEJXZ.c)
 */

int __thiscall lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::operator()(ModalExperienceDialog **this, int a2, int a3)
{
  int v4; // esi
  void *v5; // eax
  void *refreshed; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  unsigned int v11; // [esp+10h] [ebp-14h] BYREF
  struct IInspectable *v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v12[0] = 0;
  v13 = 0;
  Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(this + 1), v12);
  if ( v12[0] )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a3 + 24))(
                   *(_DWORD *)(*(_DWORD *)a3 + 24),
                   a3,
                   &v11);
    v4 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      if ( v11 < 2 )
      {
        refreshed = (void *)ModalExperienceDialog::RefreshModalState(*this);
        if ( (int)refreshed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            refreshed,
            v8,
            v9,
            v10);
      }
      else if ( v11 == 2 )
      {
        ModalExperienceDialog::DismissExperience(*this);
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2674,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5,
        v8,
        v9,
        v10);
    }
  }
  else
  {
    v4 = -2147023728;
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v12);
  return v4;
}
