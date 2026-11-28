/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803C88D4
 * Callers:
 *     _lambda_d6fae824db27f56d69acb961d43be73a_::operator() @ 0x1800D13A4 (_lambda_d6fae824db27f56d69acb961d43be73a_--operator().c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18042188C (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18015742C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180422814 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx

  v4 = operator new(0x78uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::`vftable';
    SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
      (SplashScreen::CSplashScreenConfiguration *)(v4 + 4),
      *a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v5 + 16, v5);
  return a1;
}
