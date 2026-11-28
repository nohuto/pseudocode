/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z @ 0x10397010
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Windows@@PAPAG@Z @ 0x103970F4 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Window.c)
 */

void *__fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(int a1, _DWORD *a2)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *v4; // esi
  int v5; // edi
  int v6; // edx
  ShellMRTHelper::Common *v8; // [esp+0h] [ebp-38h]
  struct Windows::Foundation::IUriRuntimeClass *v9; // [esp+4h] [ebp-34h]
  unsigned __int16 **v10; // [esp+8h] [ebp-30h]
  int v12; // [esp+14h] [ebp-24h] BYREF
  int v13; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v15; // [esp+30h] [ebp-8h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  *a2 = 0;
  v12 = 0;
  v15 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = v15;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v12);
  v4 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v13 = 0;
    v5 = v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 24))(
                   *(_DWORD *)(*(_DWORD *)v5 + 24),
                   v5,
                   a1,
                   &v13);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(v8, v9, v10);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 165;
    }
    else
    {
      v6 = 163;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
      v4,
      (unsigned int)v8,
      (const char *)v9,
      (int)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    160,
    retaddr,
    (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
    ActivationFactory,
    (unsigned int)v8,
    (const char *)v9,
    (int)v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v4;
}
