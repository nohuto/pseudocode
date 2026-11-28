/*
 * XREFs of ??1?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x102465B3
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x102474F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevi_ea_102474F0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::~ComPtr<CDevicePickerExperienceManager>(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
