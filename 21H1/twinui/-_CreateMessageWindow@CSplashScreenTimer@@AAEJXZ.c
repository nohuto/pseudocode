/*
 * XREFs of ?_CreateMessageWindow@CSplashScreenTimer@@AAEJXZ @ 0x103A79F9
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UAGJPAUISplashScreen@@PAUISplashScreenUI@@@Z @ 0x103A78F0 (-Initialize@CSplashScreenTimer@@UAGJPAUISplashScreen@@PAUISplashScreenUI@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A3F (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWin.c)
 */

unsigned int __thiscall CSplashScreenTimer::_CreateMessageWindow(CSplashScreenTimer *this)
{
  unsigned int v2; // esi
  int v3; // eax
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  v3 = SHCreateWorkerWindowW(CSplashScreenTimer::s_WndProc, 0, 0, 0, 0, this);
  *((_DWORD *)this + 9) = v3;
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::InternalAddRef((volatile signed __int32 *)this + 2);
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
