/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@ABV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@ABV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x103EC7F3
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EC761 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QAEJPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EE7C7 (-Initialize@CDCompVisualImageLoader@ImageLoaders@@QAEJPAUID2D1DeviceContext@@PAUIDCompositionDev.c)
 */

int __thiscall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        int this,
        void *Src,
        int a3,
        int a4,
        int *a5,
        int *a6)
{
  int v7; // esi
  int v8; // ebx
  std::_Ref_count_base *v9; // ecx
  int v10; // esi
  int v11; // ebx
  std::_Ref_count_base *v12; // ecx
  void *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-20h]
  const char *v16; // [esp+4h] [ebp-1Ch]
  int v17; // [esp+8h] [ebp-18h]
  void *retaddr; // [esp+24h] [ebp+4h]

  std::wstring::wstring((_DWORD *)this, Src);
  *(_DWORD *)(this + 24) = 0;
  *(_DWORD *)(this + 28) = 0;
  *(_DWORD *)(this + 32) = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  *(_DWORD *)(this + 36) = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  *(_DWORD *)(this + 40) = 0;
  *(_DWORD *)(this + 44) = 0;
  *(_DWORD *)(this + 48) = 0;
  *(_DWORD *)(this + 52) = 0;
  *(_DWORD *)(this + 56) = 0;
  *(_DWORD *)(this + 60) = 0;
  v7 = a5[1];
  v8 = *a5;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    v9 = *(std::_Ref_count_base **)(this + 60);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  *(_DWORD *)(this + 60) = v7;
  *(_DWORD *)(this + 56) = v8;
  *(_DWORD *)(this + 64) = 0;
  *(_DWORD *)(this + 68) = 0;
  v10 = a6[1];
  v11 = *a6;
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 4));
    v12 = *(std::_Ref_count_base **)(this + 68);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  *(_DWORD *)(this + 68) = v10;
  *(_DWORD *)(this + 64) = v11;
  *(_DWORD *)(this + 72) = 0;
  *(_DWORD *)(this + 76) = 0;
  *(_DWORD *)(this + 80) = 0;
  *(_DWORD *)(this + 92) = SHTaskPoolGetUniqueContext();
  InitializeSRWLock((PSRWLOCK)(this + 96));
  v13 = (void *)ImageLoaders::CDCompVisualImageLoader::Initialize(
                  (LPVOID *)(this + 72),
                  *(struct ID2D1DeviceContext **)(this + 32),
                  *(struct IDCompositionDevice **)(this + 36));
  if ( (int)v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v13,
      v15,
      v16,
      v17);
  return this;
}
