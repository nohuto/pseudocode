/*
 * XREFs of ??1CReplaceAppointmentOperation@@UAE@XZ @ 0x101C0B74
 * Callers:
 *     ??_ECReplaceAppointmentOperation@@UAEPAXI@Z @ 0x101C1770 (--_ECReplaceAppointmentOperation@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101C4A20.c)
 */

void __thiscall CReplaceAppointmentOperation::~CReplaceAppointmentOperation(CReplaceAppointmentOperation *this)
{
  int v2; // eax
  int v3; // ecx

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
  if ( *((_DWORD *)this + 12) )
    WindowsDeleteString(*((HSTRING *)this + 12));
  if ( *((_DWORD *)this + 11) )
    WindowsDeleteString(*((HSTRING *)this + 11));
  if ( *((_DWORD *)this + 10) )
    WindowsDeleteString(*((HSTRING *)this + 10));
  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    *((_DWORD *)this + 9) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v2);
  }
  v3 = *((_DWORD *)this + 8);
  if ( v3 )
  {
    *((_DWORD *)this + 8) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase>((int *)this);
}
