/*
 * XREFs of ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAPAUISwitchThumbnailFactory@@@Z @ 0x100D5BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100D5C50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ChainIn.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVCSwitchThumbnailFactory@@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QAPAVCSwitchThumbnailDeviceManager@@@Z @ 0x100D5CBE (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AAPAUHWND__@@AAW4DCOMPOSITION_BITMAP_INTERPOLA.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FEE (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CSwitchThumbnailDeviceManager::CreateFactoryForWindow(int a1, int a2, char a3, _DWORD *a4)
{
  _DWORD *v4; // ebx
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, _DWORD *); // esi
  int Interface; // eax
  int v9; // [esp+10h] [ebp-14h] BYREF
  _DWORD v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v4 = a4;
  *a4 = 0;
  v5 = CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)(a1 - 44));
  if ( v5 >= 0 )
  {
    v10[0] = 0;
    v11 = 0;
    v9 = a1 - 44;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(v10);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
           &a3,
           &v9);
    if ( v5 >= 0 )
    {
      v6 = **(int (__thiscall ***)(_DWORD, _DWORD, GUID *, _DWORD *))v10[0];
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                      v10[0],
                      &_GUID_3bb2b41c_a03f_4e91_87af_46a21b23a806,
                      v4);
      else
        Interface = v6(**(_DWORD **)v10[0], v10[0], &_GUID_3bb2b41c_a03f_4e91_87af_46a21b23a806, v4);
      v5 = Interface;
      if ( Interface >= 0 )
        ++*(_DWORD *)(a1 + 72);
    }
    v11 = -1;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(v10);
  }
  return v5;
}
