/*
 * XREFs of ?CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@ABU_GUID@@PAPAX@Z @ 0x100D5E56
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x100D5D6B (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLAT.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D5ED5 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100D5FC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThu.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall CRootThumbnail_CreateInstance(int a1, int a2, char a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // edi
  void *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, int, GUID *, _DWORD *); // esi
  void *Interface; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15[4]; // [esp+18h] [ebp-10h] BYREF

  v14 = a2;
  v5 = a5;
  v15[0] = 0;
  *a5 = 0;
  v15[3] = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
                 &v14,
                 &a3);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v6,
      v11,
      v12,
      v13);
  }
  else
  {
    v8 = **(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v15[0];
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface )
      Interface = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface(
                            v15[0],
                            &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                            v5);
    else
      Interface = (void *)v8(**(_DWORD **)v15[0], v15[0], &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c, v5);
    v7 = Interface;
    if ( (int)Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        Interface,
        v11,
        v12,
        v13);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
  return v7;
}
