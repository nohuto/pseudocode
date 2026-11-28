/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x101CB662
 * Callers:
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z @ 0x101CCCBF (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 */

BOOL __stdcall IsBiDiLocalizedSystemEx()
{
  int v0; // ecx
  int v1; // esi
  LANGID UserDefaultUILanguage; // ax

  v0 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v1 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v1 = IsBiDiLocale((void *)UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v1 != 0);
    v0 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  return v0 == 1;
}
