/*
 * XREFs of ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ @ 0x103ECEA1
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV?$function@$$A6GXXZ@std@@ABU_GUID@@PAPAX@Z @ 0x103ECB20 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV-$function@$$A6GXXZ@std@@ABU_GUID@@.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ @ 0x103ECD77 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ.c)
 *     ?SetSize@CSplashScreenDCompVisual@SplashScreen@@QAEXABUSize@Foundation@Windows@@@Z @ 0x103ECFB4 (-SetSize@CSplashScreenDCompVisual@SplashScreen@@QAEXABUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YGJPAUIDCompositionDevice@@PAUIDCompositionVisual@@MM@Z @ 0x103EC694 (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YGJPAUIDComposition.c)
 */

void __usercall SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(
        SplashScreen::CSplashScreenDCompVisual *this@<ecx>,
        int a2@<edi>,
        int a3@<esi>)
{
  void *v4; // eax
  void (__thiscall *v5)(_DWORD, _DWORD, _DWORD); // ecx
  void (__thiscall *v6)(_DWORD, _DWORD, _DWORD); // ecx
  int v7; // edx
  unsigned int v8; // [esp+1Ch] [ebp-20h]
  float v9; // [esp+20h] [ebp-1Ch]
  int v10; // [esp+24h] [ebp-18h]
  float v11; // [esp+24h] [ebp-18h]
  float v12; // [esp+24h] [ebp-18h]
  _DWORD v13[4]; // [esp+28h] [ebp-14h] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  if ( !*((_DWORD *)this + 12) )
    goto LABEL_5;
  (*(void (__thiscall **)(_DWORD, _DWORD *, int, int))(**((_DWORD **)this + 16) + 16))(
    *((_DWORD *)this + 16),
    v13,
    a2,
    a3);
  v11 = (float)*((int *)this + 21);
  v9 = *(float *)&v13[2] / v11;
  v12 = (float)*((int *)this + 22);
  *(float *)&v10 = *(float *)&v13[3] / v12;
  v4 = (void *)DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
                 *((_DWORD *)this + 9),
                 *((_DWORD *)this + 12),
                 v9,
                 *(float *)&v10);
  if ( (int)v4 >= 0 )
    goto LABEL_4;
  do
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v4,
      v8,
      (const char *)LODWORD(v9),
      v10);
LABEL_4:
    v5 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 12) + 16);
    v5(v5, *((_DWORD *)this + 12), v13[0]);
    v6 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 12) + 24);
    v6(v6, *((_DWORD *)this + 12), v13[1]);
LABEL_5:
    v7 = *((_DWORD *)this + 11);
    if ( !v7 )
      break;
    v4 = (void *)DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
                   *((_DWORD *)this + 9),
                   v7,
                   *((float *)this + 6),
                   *((float *)this + 7));
  }
  while ( (int)v4 < 0 );
}
