/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x100B10D6
 * Callers:
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IAEKXZ @ 0x100AE3D3 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x100B1273 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z @ 0x100B13B5 (--$-0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AAPAUHMONITOR__@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLaunchToMonitor@@AAPAUHMONITOR__@@$$QAPAUIUnknown@@@Z @ 0x103FC877 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AAPAUHMONITOR__@@PAUIUnknown@@@Details@WRL@Microsoft@.c)
 */

int __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        const WCHAR *a2,
        PCWSTR a3,
        const WCHAR *sourceString,
        int a5,
        int a6,
        int a7,
        _DWORD *a8)
{
  const WCHAR *v8; // esi
  void *v10; // eax
  int v11; // esi
  void *Site; // eax
  void *v13; // ebx
  int v14; // edi
  void *v16; // eax
  unsigned __int16 **v17; // [esp+8h] [ebp-B0h]
  unsigned int v18; // [esp+8h] [ebp-B0h]
  unsigned __int16 **v19; // [esp+Ch] [ebp-ACh]
  const char *v20; // [esp+Ch] [ebp-ACh]
  int v21; // [esp+10h] [ebp-A8h]
  IUnknown *punkSite; // [esp+18h] [ebp-A0h] BYREF
  void *ppv; // [esp+1Ch] [ebp-9Ch] BYREF
  IUnknown *punk; // [esp+20h] [ebp-98h]
  void *v25; // [esp+24h] [ebp-94h] BYREF
  unsigned __int16 v26[2]; // [esp+28h] [ebp-90h] BYREF
  int v27; // [esp+2Ch] [ebp-8Ch]
  int v28; // [esp+30h] [ebp-88h]
  HSTRING v29; // [esp+34h] [ebp-84h] BYREF
  HSTRING v30; // [esp+38h] [ebp-80h] BYREF
  void *v31; // [esp+3Ch] [ebp-7Ch] BYREF
  PCWSTR v32; // [esp+40h] [ebp-78h]
  _DWORD *v33; // [esp+44h] [ebp-74h]
  int v34; // [esp+48h] [ebp-70h]
  int v35[2]; // [esp+4Ch] [ebp-6Ch] BYREF
  HSTRING string; // [esp+54h] [ebp-64h] BYREF
  HSTRING v37; // [esp+6Ch] [ebp-4Ch] BYREF
  HSTRING v38; // [esp+84h] [ebp-34h] BYREF
  HSTRING v39; // [esp+9Ch] [ebp-1Ch] BYREF

  v34 = a7;
  v8 = a3;
  punk = a1;
  v32 = a2;
  v33 = a8;
  *a8 = 0;
  *(_DWORD *)v26 = 0;
  v27 = 0;
  v28 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
  v27 = -1;
  v28 = -1;
  if ( ParseAppUserModelId(v26, v17, v19) >= 0 )
    sourceString = *(const WCHAR **)v26;
  v25 = 0;
  Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
  v30 = string;
  if ( !a3 )
    v8 = &pszDefault;
  Windows::Internal::StringReference::_ConstructorHelper(&v37, v8);
  v29 = v37;
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v25);
  v35[0] = (int)&v29;
  v35[1] = (int)&v30;
  v10 = (void *)Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_61939c059b140facabef22319b239efc_>(
                  &v25,
                  (int)v35);
  v11 = (int)v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      v10,
      v18,
      v20,
      v21);
    goto LABEL_11;
  }
  ppv = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  Site = (void *)IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
  v11 = (int)Site;
  if ( (int)Site < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      Site,
      v18,
      v20,
      v21);
    goto LABEL_10;
  }
  if ( a6 )
  {
    punkSite = 0;
    v31 = ppv;
    Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((int *)&punkSite);
    v16 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &,IUnknown *>(&v31);
    v11 = (int)v16;
    if ( (int)v16 < 0 || (v16 = (void *)IUnknown_SetSite(punk, punkSite), v11 = (int)v16, (int)v16 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        v16,
        v18,
        v20,
        v21);
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((int *)&punkSite);
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((int *)&punkSite);
  }
  v13 = v25;
  v14 = *(_DWORD *)Windows::Internal::StringReference::StringReference(&v39, L"Windows.Launch");
  Windows::Internal::StringReference::_ConstructorHelper(&v38, v32);
  v11 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HSTRING, int, int, void *, int, _DWORD *))punk->__vftable[1].QueryInterface)(
          punk->__vftable[1].QueryInterface,
          punk,
          v38,
          v34,
          v14,
          v13,
          a5,
          v33);
LABEL_9:
  IUnknown_SetSite(punk, (IUnknown *)ppv);
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
LABEL_11:
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
  return v11;
}
