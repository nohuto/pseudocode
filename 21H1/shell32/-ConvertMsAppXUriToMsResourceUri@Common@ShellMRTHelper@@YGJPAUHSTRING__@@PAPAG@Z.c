/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z @ 0x69C76B22
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Windows@@PAPAG@Z @ 0x69C76C35 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Window.c)
 */

void *__fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(unsigned int a1, _DWORD *a2)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *v4; // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, unsigned int, int *); // edi
  ShellMRTHelper::Common *v8; // [esp+0h] [ebp-44h]
  char *v9; // [esp+4h] [ebp-40h]
  unsigned __int16 **v10; // [esp+8h] [ebp-3Ch]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-34h] BYREF
  int v12; // [esp+24h] [ebp-20h]
  unsigned int v13; // [esp+28h] [ebp-1Ch]
  void *v14; // [esp+2Ch] [ebp-18h] BYREF
  int v15; // [esp+30h] [ebp-14h] BYREF

  v13 = a1;
  *a2 = 0;
  v14 = 0;
  v12 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = v12;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v14);
  v4 = ActivationFactory;
  v12 = 0;
  if ( (int)ActivationFactory >= 0 )
  {
    v5 = v14;
    v15 = 0;
    v6 = *(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v14 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
    v4 = (void *)v6(v6, v5, v13, &v15);
    if ( (int)v4 < 0
      || (v4 = (void *)ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
                         v8,
                         (struct Windows::Foundation::IUriRuntimeClass *)v9,
                         v10),
          (int)v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        v4,
        (unsigned int)v8,
        v9,
        (int)v10);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v15);
    }
    else
    {
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v15);
      v4 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
      ActivationFactory,
      (unsigned int)v8,
      v9,
      (int)v10);
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v14);
  return v4;
}
