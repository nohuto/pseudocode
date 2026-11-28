/*
 * XREFs of ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ @ 0x103ECD77
 * Callers:
 *     wil::ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___ @ 0x10313192 (wil--ResultFromException__lambda_289e95212e2145dc48e6608f7a963a43___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ @ 0x103ECEA1 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ.c)
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QAEJPAUID2D1Bitmap1@@ABUtagSIZE@@PAPAUIDCompositionVisual@@@Z @ 0x103EE4CC (-CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QAEJPAUID2D1Bitmap1@@ABUtagSIZE@@P.c)
 */

void __thiscall SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  void *v2; // ecx
  struct IDCompositionVisual *v3; // eax
  int VisualFromBitmap; // eax
  int v5; // edi
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, struct IDCompositionVisual *, int, _DWORD); // ecx
  void *v8; // eax
  int v9; // [esp-4h] [ebp-30h]
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  float v13[2]; // [esp+10h] [ebp-1Ch] BYREF
  char *v14; // [esp+18h] [ebp-14h]
  struct IDCompositionVisual *v15[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  v2 = retaddr;
  v3 = 0;
  if ( !*((_DWORD *)this + 13) )
  {
    v9 = -2147023728;
LABEL_3:
    wil::details::in1diag3::_Throw_Hr(
      v2,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (void *)v9,
      v10,
      v11,
      v12);
    goto LABEL_4;
  }
  while ( 1 )
  {
LABEL_4:
    v15[0] = v3;
    v16 = (int)v3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v15);
    VisualFromBitmap = ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
                         (SplashScreen::CSplashScreenDCompVisual *)((char *)this + 72),
                         *((struct ID2D1Bitmap1 **)this + 13),
                         (const struct tagSIZE *)((char *)this + 84),
                         v15);
    v2 = retaddr;
    if ( VisualFromBitmap < 0 )
    {
      v9 = VisualFromBitmap;
      goto LABEL_3;
    }
    v5 = *((_DWORD *)this + 16);
    v13[0] = (float)*((int *)this + 21);
    v13[1] = (float)*((int *)this + 22);
    (*(void (__thiscall **)(int, float *))(*(_DWORD *)v5 + 12))(v5, v13);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
    v6 = (*(int (__thiscall **)(_DWORD, struct IDCompositionVisual *, int))(*(_DWORD *)v15[0] + 44))(
           *(_DWORD *)(*(_DWORD *)v15[0] + 44),
           v15[0],
           1);
    v2 = retaddr;
    if ( v6 < 0 )
    {
      v9 = v6;
      goto LABEL_3;
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 24);
    v14 = (char *)this + 96;
    LOBYTE(v16) = 1;
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IDCompositionVisual *, int, _DWORD))(**((_DWORD **)this + 10) + 64);
    v8 = (void *)v7(v7, *((_DWORD *)this + 10), v15[0], 1, *((_DWORD *)this + 11));
    if ( (int)v8 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v8,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 12, (int *)v15);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  LOBYTE(v16) = 0;
  if ( this != (SplashScreen::CSplashScreenDCompVisual *)-96 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
    v14 = 0;
  }
  v16 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v15);
}
