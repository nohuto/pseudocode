/*
 * XREFs of _lambda_aa9ae197263fc78371721684e7a3c9e6_::__lambda_aa9ae197263fc78371721684e7a3c9e6_ @ 0x180205BB0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___::_scalar_deleting_destructor_ @ 0x180205D30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___--_scala.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180206740 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$3 @ 0x1802069AE (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180206DD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180206DD0.c)
 */

__int64 __fastcall lambda_aa9ae197263fc78371721684e7a3c9e6_::__lambda_aa9ae197263fc78371721684e7a3c9e6_(__int64 *a1)
{
  char *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = (char *)a1[2];
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v4);
  }
  return result;
}
