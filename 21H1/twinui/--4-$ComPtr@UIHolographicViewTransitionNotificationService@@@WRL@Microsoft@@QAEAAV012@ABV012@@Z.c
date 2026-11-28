/*
 * XREFs of ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB2F7
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 *     ?DismissView@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEDB4 (-DismissView@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEED0 (-DismissWindows@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UAGJKPBUtagRECT@@@Z @ 0x102FF7D0 (-WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UAGJKPBUtagRECT@@@Z.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z @ 0x1030003A (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(int *this, int *a2)
{
  int v3; // edx
  int v4; // esi

  v3 = *this;
  v4 = *a2;
  if ( *this != *a2 )
  {
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v3 = *this;
    }
    *this = v4;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
