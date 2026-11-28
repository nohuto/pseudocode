/*
 * XREFs of ?Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z @ 0x101E7090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x101E5E2C (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPrope.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x101E5F20 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIServiceProvider@@@WRL@Micros.c)
 */

void *__stdcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  void *v2; // esi
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  int v7; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-48h]
  char *v9; // [esp+4h] [ebp-44h]
  int v10; // [esp+8h] [ebp-40h]
  int v11; // [esp+14h] [ebp-34h] BYREF
  int v12; // [esp+18h] [ebp-30h] BYREF
  int v13; // [esp+1Ch] [ebp-2Ch] BYREF
  HSTRING_HEADER v14; // [esp+20h] [ebp-28h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  if ( *((_BYTE *)this + 72) )
  {
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a2->QueryInterface)(
                   a2->QueryInterface,
                   a2,
                   &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                   &v13);
    if ( (int)v2 < 0 )
    {
      v3 = 295;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h",
        v2,
        (unsigned int)v8,
        v9,
        v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      return v2;
    }
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v14,
           (PCWSTR *)off_10024ABC,
           (const unsigned __int16 *)a2,
           v8,
           (unsigned __int16 **)v9);
    v2 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v13,
                   *(HSTRING *)(v4 + 20),
                   v5,
                   *((_DWORD *)this + 19),
                   *((_DWORD *)this + 20),
                   *((_DWORD *)this + 21),
                   *((_DWORD *)this + 22));
    if ( (int)v2 < 0 )
    {
      v3 = 296;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((char *)this - 48, (_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&v11);
  v7 = v11;
  if ( v11 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    if ( (*(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           dword_1007C33C,
           &_GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836,
           &v12) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, struct IUnknown *))(*(_DWORD *)v12 + 12))(
        *(_DWORD *)(*(_DWORD *)v12 + 12),
        v12,
        a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  return 0;
}
