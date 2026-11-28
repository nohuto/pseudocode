/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AAEJHPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1019E8DB
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z @ 0x100B97E0 (-QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___ @ 0x1019CFD5 (wil--ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___.c)
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x1019EAEE (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 */

void *__thiscall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h] BYREF
  HSTRING string; // [esp+Ch] [ebp-10h] BYREF
  int v12[3]; // [esp+10h] [ebp-Ch] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  string = 0;
  v12[0] = 0;
  v10 = ~a2;
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set(&string, &a3);
  if ( (int)v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v12, (int)a4);
    v12[1] = (int)this;
    v12[2] = (int)&v10;
    v5 = (void *)wil::ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___();
    if ( (int)v5 >= 0 )
    {
      CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(this);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 902;
  }
  else
  {
    v6 = 891;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib"
                              "\\shellexperiencedispatcher.cpp",
    v5,
    v8,
    v9,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  WindowsDeleteString(string);
  return v5;
}
