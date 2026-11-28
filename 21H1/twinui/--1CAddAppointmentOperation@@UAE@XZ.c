/*
 * XREFs of ??1CAddAppointmentOperation@@UAE@XZ @ 0x101C0AA2
 * Callers:
 *     ??_GCAddAppointmentOperation@@UAEPAXI@Z @ 0x101C1660 (--_GCAddAppointmentOperation@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101C4A20.c)
 */

void __thiscall CAddAppointmentOperation::~CAddAppointmentOperation(HSTRING *this)
{
  HSTRING v2; // eax
  HSTRING v3; // ecx

  if ( this[11] )
    WindowsDeleteString(this[11]);
  if ( this[10] )
    WindowsDeleteString(this[10]);
  v2 = this[9];
  if ( v2 )
  {
    this[9] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v2);
  }
  v3 = this[8];
  if ( v3 )
  {
    this[8] = 0;
    (*(void (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase>((int *)this);
}
