/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x69CEF744
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YGJPAUIApplicationActivationManager@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x69CEF13E (-ActivateApplicationForLaunchWithManager@@YGJPAUIApplicationActivationManager@@PBG11W4ACTIVATEOP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z @ 0x69CEE923 (--$-0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x69CEEBA2 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

int __thiscall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *this,
        PCWSTR a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  const WCHAR *v7; // esi
  int v8; // eax
  const WCHAR *v9; // edx
  void *v10; // eax
  int v11; // esi
  void *Site; // eax
  const unsigned __int16 *v13; // ecx
  struct IInspectable *v14; // ebx
  HSTRING v15; // edi
  unsigned __int16 **v17; // [esp+10h] [ebp-A0h]
  unsigned int v18; // [esp+10h] [ebp-A0h]
  unsigned __int16 **v19; // [esp+14h] [ebp-9Ch]
  const char *v20; // [esp+14h] [ebp-9Ch]
  int v21; // [esp+18h] [ebp-98h]
  void *ppv; // [esp+1Ch] [ebp-94h] BYREF
  struct IInspectable *v23; // [esp+20h] [ebp-90h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-8Ch]
  PCWSTR sourceString; // [esp+28h] [ebp-88h] BYREF
  int v26; // [esp+2Ch] [ebp-84h]
  int v27; // [esp+30h] [ebp-80h]
  HSTRING v28; // [esp+34h] [ebp-7Ch] BYREF
  HSTRING v29; // [esp+38h] [ebp-78h] BYREF
  _DWORD *v30; // [esp+3Ch] [ebp-74h]
  int v31; // [esp+40h] [ebp-70h]
  _DWORD v32[2]; // [esp+44h] [ebp-6Ch] BYREF
  HSTRING string; // [esp+4Ch] [ebp-64h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-60h] BYREF
  HSTRING v35; // [esp+64h] [ebp-4Ch] BYREF
  HSTRING_HEADER v36; // [esp+68h] [ebp-48h] BYREF
  HSTRING v37; // [esp+7Ch] [ebp-34h] BYREF
  HSTRING_HEADER v38; // [esp+80h] [ebp-30h] BYREF
  HSTRING v39; // [esp+94h] [ebp-1Ch] BYREF

  v31 = a6;
  v7 = a2;
  punk = this;
  v30 = a7;
  *a7 = 0;
  sourceString = 0;
  v26 = 0;
  v27 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&sourceString);
  v26 = -1;
  v27 = -1;
  v8 = ParseAppUserModelId(
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         (char **)&sourceString,
         v17,
         v19);
  v9 = sourceString;
  if ( v8 < 0 )
    v9 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v23 = 0;
  WindowsCreateStringReference(v9, wcslen(v9), &hstringHeader, &string);
  v29 = string;
  if ( !a2 )
    v7 = &pszSubIdList;
  WindowsCreateStringReference(v7, wcslen(v7), &v36, &v35);
  v28 = v35;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  v32[0] = &v28;
  v32[1] = &v29;
  v10 = (void *)Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_61939c059b140facabef22319b239efc_>(
                  &v23,
                  (int)v32);
  v11 = (int)v10;
  if ( (int)v10 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
    Site = (void *)IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
    v11 = (int)Site;
    if ( (int)Site >= 0 )
    {
      v14 = v23;
      v15 = *Windows::Internal::StringReference::StringReference(&v39, (const unsigned __int16 (*)[15])v13);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        0x53u,
        &v38,
        &v37);
      v11 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HSTRING, int, HSTRING, struct IInspectable *, _DWORD, _DWORD *))punk->__vftable[1].QueryInterface)(
              punk->__vftable[1].QueryInterface,
              punk,
              v37,
              v31,
              v15,
              v14,
              0,
              v30);
      IUnknown_SetSite(punk, (IUnknown *)ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        Site,
        v18,
        v20,
        v21);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      v10,
      v18,
      v20,
      v21);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&sourceString);
  return v11;
}
