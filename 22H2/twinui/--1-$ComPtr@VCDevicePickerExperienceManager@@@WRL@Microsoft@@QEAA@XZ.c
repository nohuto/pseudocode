/*
 * XREFs of ??1?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180203D38
 * Callers:
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$1 @ 0x180204AC6 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180204F00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180204F00.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::~ComPtr<CDevicePickerExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
