/*
 * XREFs of ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A
 * Callers:
 *     ??_ECredentialResetHostAppManager@@UAEPAXI@Z @ 0x103F5180 (--_ECredentialResetHostAppManager@@UAEPAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UAEPAXI@Z @ 0x103F51B0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperie.c)
 *     ??_GCXHHostAppManagerBase@@MAEPAXI@Z @ 0x103F51E0 (--_GCXHHostAppManagerBase@@MAEPAXI@Z.c)
 *     ??_EUserOobeHostAppManager@@UAEPAXI@Z @ 0x103F5210 (--_EUserOobeHostAppManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2 (-GetInstance@HostAppEnvironment@@SGAAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YGJ_N@Z @ 0x103F680B (-SetFullscreenCXHRunning@@YGJ_N@Z.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AAEXXZ @ 0x103F6B17 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AAEXXZ.c)
 *     ?Cleanup@HostAppEnvironment@@QAEX_N@Z @ 0x103F77E3 (-Cleanup@HostAppEnvironment@@QAEX_N@Z.c)
 */

void __thiscall CXHHostAppManagerBase::~CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  void *v2; // eax
  HostAppEnvironment *Instance; // eax
  char v4; // [esp-4h] [ebp-20h]
  bool v5; // [esp+0h] [ebp-1Ch]
  unsigned int v6; // [esp+0h] [ebp-1Ch]
  const char *v7; // [esp+4h] [ebp-18h]
  void (__stdcall *v8)(HANDLE, void *); // [esp+8h] [ebp-14h] BYREF
  _DWORD v9[4]; // [esp+Ch] [ebp-10h] BYREF
  void *retaddr; // [esp+20h] [ebp+4h]

  *(_DWORD *)this = &CXHHostAppManagerBase::`vftable';
  *((_DWORD *)this + 5) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *((_DWORD *)this + 6) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  v2 = (void *)SetFullscreenCXHRunning(v5);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v2,
      v6,
      v7,
      (int)v8);
  v4 = *((_BYTE *)this + 44);
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, v4);
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 32);
  v9[3] = 5;
  if ( *((_DWORD *)this + 4) )
  {
    v9[0] = *((_DWORD *)this + 4);
    v8 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, v9);
  }
}
