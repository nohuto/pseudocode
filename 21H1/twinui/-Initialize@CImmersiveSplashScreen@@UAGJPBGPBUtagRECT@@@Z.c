/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UAGJPBGPBUtagRECT@@@Z @ 0x103A81F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z @ 0x103E4EE2 (-IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z.c)
 */

void *__stdcall CImmersiveSplashScreen::Initialize(
        CImmersiveSplashScreen *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  void *v6; // edi
  void *v7; // eax
  void *Service; // eax
  _DWORD *v10; // edi
  void *Instance; // eax
  void *v12; // eax
  void *v13; // eax
  CallerIdentity *v14; // [esp+0h] [ebp-28h]
  unsigned int v15; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-24h]
  const char *v17; // [esp+4h] [ebp-24h]
  int v18; // [esp+8h] [ebp-20h]
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+18h] [ebp-10h] BYREF
  int v22; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( CallerIdentity::IsShellExperienceAppId(v14, v16) )
  {
    v10 = (_DWORD *)((char *)this + 28);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
    Instance = (void *)CoCreateInstance(
                         &CLSID_SplashScreenEvents,
                         0,
                         1u,
                         &_GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
                         (LPVOID *)this + 7);
    v4 = Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        71,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        Instance,
        v15,
        v17,
        v18);
      return v4;
    }
    v12 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v10 + 16))(
                    *(_DWORD *)(*(_DWORD *)*v10 + 16),
                    *v10);
    v4 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        72,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        v12,
        v15,
        v17,
        v18);
      return v4;
    }
    v13 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v10 + 12))(
                    *(_DWORD *)(*(_DWORD *)*v10 + 12),
                    *v10);
    v4 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        73,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        v13,
        v15,
        v17,
        v18);
      return v4;
    }
  }
  else
  {
    ppv = 0;
    v22 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v3 = (void *)CoCreateInstance(&CLSID_ImmersiveShell, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        53,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        v3,
        v15,
        v17,
        v18);
LABEL_12:
      v22 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      return v4;
    }
    ppvOut = 0;
    LOBYTE(v22) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v5 = (void *)IUnknown_QueryService(
                   (IUnknown *)ppv,
                   &IID_IAppViewManager,
                   &_GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086,
                   &ppvOut);
    v4 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        57,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        v5,
        v15,
        v17,
        v18);
LABEL_11:
      LOBYTE(v22) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      goto LABEL_12;
    }
    punk[0] = 0;
    LOBYTE(v22) = 2;
    v6 = ppvOut;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, const unsigned __int16 *, _DWORD, IUnknown **))(*(_DWORD *)v6 + 28))(
                   *(_DWORD *)(*(_DWORD *)v6 + 28),
                   v6,
                   1,
                   a2,
                   0,
                   punk);
    v4 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        61,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        v7,
        v15,
        v17,
        v18);
LABEL_10:
      LOBYTE(v22) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
    Service = (void *)IUnknown_QueryService(
                        punk[0],
                        &_GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                        &_GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                        (void **)this + 8);
    v4 = Service;
    if ( (int)Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        65,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        Service,
        v15,
        v17,
        v18);
      goto LABEL_10;
    }
    LOBYTE(v22) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
    LOBYTE(v22) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v22 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
  return 0;
}
