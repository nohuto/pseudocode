/*
 * XREFs of ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z @ 0x102FF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AAEJPAPAUIImmersiveLayout@@@Z @ 0x102FF889 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AAEJPAPAUIImmersiveLayout@@@Z.c)
 */

void *__stdcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  int v2; // ecx
  void *LayoutManager; // eax
  void *v4; // esi
  void *v5; // eax
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  struct IImmersiveLayout *v11[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v2 = *((_DWORD *)this + 21);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v2 + 28))(
      *(_DWORD *)(*(_DWORD *)v2 + 28),
      v2,
      *((_DWORD *)this + 23),
      *((_DWORD *)this + 24));
  if ( *((_DWORD *)this + 27) )
  {
    v11[0] = 0;
    v12 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
    LayoutManager = (void *)FullscreenCXHExperienceManagerBase::_GetLayoutManager(
                              (FullscreenCXHExperienceManagerBase *)((char *)this - 20),
                              v11);
    v4 = LayoutManager;
    if ( (int)LayoutManager < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        44,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        LayoutManager,
        v8,
        v9,
        v10);
LABEL_8:
      v12 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
      return v4;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveLayout *, _DWORD))(*(_DWORD *)v11[0] + 24))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 24),
                   v11[0],
                   *((_DWORD *)this + 27));
    v4 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        45,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v5,
        v8,
        v9,
        v10);
      goto LABEL_8;
    }
    v12 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  }
  v7 = (void *)(*(int (__thiscall **)(char *, struct IServiceProvider *))(*((_DWORD *)this - 5) + 44))(
                 (char *)this - 20,
                 a2);
  v4 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      48,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v7,
      v8,
      v9,
      v10);
    return v4;
  }
  return 0;
}
