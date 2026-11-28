/*
 * XREFs of ??$Register@U?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@2@@Z @ 0x103A515F
 * Callers:
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@2@PAPAU342@@Z @ 0x103A4D8D (--$CreateGitHelper@U-$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>>(
        _DWORD *this,
        int a2)
{
  int result; // eax

  result = this[2];
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD *))(*(_DWORD *)dword_104400D8 + 12))(
             *(_DWORD *)(*(_DWORD *)dword_104400D8 + 12),
             dword_104400D8,
             a2,
             &_GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe,
             this + 1);
  return result;
}
