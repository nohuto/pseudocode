/*
 * XREFs of ??1CHostExperienceManager@@UAE@XZ @ 0x102417D8
 * Callers:
 *     ??_ECHostExperienceManager@@UAEPAXI@Z @ 0x102418F0 (--_ECHostExperienceManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x1024179C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@.c)
 *     ??1CSingleViewShellExperience@@QAE@XZ @ 0x1025C786 (--1CSingleViewShellExperience@@QAE@XZ.c)
 */

void __thiscall CHostExperienceManager::~CHostExperienceManager(CHostExperienceManager *this)
{
  int v2; // eax
  BOOL (__stdcall *v3)(HANDLE); // [esp+8h] [ebp-14h] BYREF
  void *v4; // [esp+Ch] [ebp-10h] BYREF
  int v5; // [esp+18h] [ebp-4h]

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 61);
  v5 = 0;
  v2 = *((_DWORD *)this + 58);
  if ( v2 && v2 != -1 )
  {
    v4 = (void *)*((_DWORD *)this + 58);
    v3 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  v5 = 1;
  if ( *((_DWORD *)this + 57) )
  {
    v3 = (BOOL (__stdcall *)(HANDLE))*((_DWORD *)this + 57);
    v4 = CloseThreadpoolWait;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v3);
  }
  v5 = -1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 56);
  CSingleViewShellExperience::~CSingleViewShellExperience((CHostExperienceManager *)((char *)this + 64));
  if ( *((_DWORD *)this + 14) )
  {
    v3 = (BOOL (__stdcall *)(HANDLE))*((_DWORD *)this + 14);
    v4 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v3);
  }
  v5 = 2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>((int *)this);
}
