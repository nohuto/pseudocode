/*
 * XREFs of ?SubscribeToServices@ShellTargetingTracker@@UAGJPAUIServiceProvider@@@Z @ 0x100FE560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall ShellTargetingTracker::SubscribeToServices(ShellTargetingTracker *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (char *)this + 72);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      v2,
      v7,
      v8,
      v9);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 19);
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   (char *)this + 76);
    v3 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        81,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        v4,
        v7,
        v8,
        v9);
    }
    else
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 19) + 48))(
                     *(_DWORD *)(**((_DWORD **)this + 19) + 48),
                     *((_DWORD *)this + 19),
                     this != (ShellTargetingTracker *)20 ? (char *)this + 40 : 0,
                     (char *)this + 80);
      v3 = v5;
      if ( (int)v5 >= 0 )
        return 0;
      wil::details::in1diag3::Return_Hr(
        82,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        v5,
        v7,
        v8,
        v9);
    }
  }
  return v3;
}
