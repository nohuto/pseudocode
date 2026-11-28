/*
 * XREFs of _lambda_d94d7421075f2a6d282f400e97231fd8_::__lambda_d94d7421075f2a6d282f400e97231fd8_ @ 0x10246543
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x102474F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevi_ea_102474F0.c)
 */

int __thiscall lambda_d94d7421075f2a6d282f400e97231fd8_::__lambda_d94d7421075f2a6d282f400e97231fd8_(int *this)
{
  int v2; // eax
  int result; // eax
  BOOL (__stdcall *v4)(HANDLE); // [esp+8h] [ebp-14h] BYREF
  int v5; // [esp+Ch] [ebp-10h] BYREF

  v2 = this[2];
  if ( v2 && v2 != -1 )
  {
    v5 = this[2];
    v4 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
