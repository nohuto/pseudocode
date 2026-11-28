/*
 * XREFs of ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10349CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 */

int __stdcall CGlobalRudeWindowManager::UnsubscribeFromServices(
        CGlobalRudeWindowManager *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 60));
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v2,
      v7,
      v8,
      savedregs);
  v3 = (void *)SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 140));
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v3,
      v7,
      v8,
      savedregs);
  v4 = (void *)SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 220));
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v4,
      v7,
      v8,
      savedregs);
  v5 = (void *)SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 300));
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v5,
      v7,
      v8,
      savedregs);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 115);
  return 0;
}
