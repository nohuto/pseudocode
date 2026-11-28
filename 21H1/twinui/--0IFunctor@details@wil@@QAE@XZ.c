/*
 * XREFs of ??0IFunctor@details@wil@@QAE@XZ @ 0x1019D76F
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

wil::details::IFunctor *__thiscall wil::details::IFunctor::IFunctor(wil::details::IFunctor *this)
{
  *(_DWORD *)this = &ObjectWithClassName::`vftable';
  return this;
}
