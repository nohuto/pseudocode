/*
 * XREFs of ?Close@?$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x1022CBCF
 * Callers:
 *     ??1HostAppEnvironment@@QAE@XZ @ 0x10125A7E (--1HostAppEnvironment@@QAE@XZ.c)
 *     ??1?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x1022C103 (--1-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x1022C2E4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x103D5A9D (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 *     ?Cleanup@HostAppEnvironment@@QAEX_N@Z @ 0x103F77E3 (-Cleanup@HostAppEnvironment@@QAEX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QAEJXZ @ 0x103F79A4 (-Setup@HostAppEnvironment@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

void __thiscall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(
        unsigned __int8 (__thiscall ***this)(void *))
{
  void *LastError; // eax

  if ( this[1] )
  {
    if ( !(**this)(this) )
    {
      LastError = (void *)GetLastError();
      if ( (int)LastError > 0 )
        LastError = (void *)((unsigned __int16)LastError | 0x80070000);
      Microsoft::WRL::Details::RaiseException(LastError);
    }
    this[1] = 0;
  }
}
