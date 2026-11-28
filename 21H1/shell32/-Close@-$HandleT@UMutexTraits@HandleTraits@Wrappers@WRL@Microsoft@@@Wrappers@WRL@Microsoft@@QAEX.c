/*
 * XREFs of ?Close@?$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x69A3CC5C
 * Callers:
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YG_NXZ @ 0x69A4192C (-IsScreenReaderEnabled@AccessibilityHelpers@@YG_NXZ.c)
 *     ??1CSyncIntegrationManager@@EAE@XZ @ 0x69CFB367 (--1CSyncIntegrationManager@@EAE@XZ.c)
 *     s_DrawThemeTextPPIAware @ 0x69D046DD (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

void __thiscall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::Close(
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
