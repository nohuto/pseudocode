/*
 * XREFs of ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D2DA9
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA640 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandlerList@@PAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50 (-SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D1D2A (-_CountGeneralHandlers@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z @ 0x101D3AB6 (-_TryAddRecommendedFromList@CAutoplayDialog@@AAEXPAUIAutoplayHandlerList@@@Z.c)
 */

int __thiscall CAutoplayDialog::_PopulateUIFromDeviceHandler(
        unsigned __int16 **this,
        struct IAutoplayDeviceHandler *a2)
{
  int v3; // esi
  struct IAutoplayHandlerList *v5; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  v3 = (*(int (__thiscall **)(_DWORD, struct IAutoplayDeviceHandler *, struct IAutoplayHandlerList **))(*(_DWORD *)a2 + 60))(
         *(_DWORD *)(*(_DWORD *)a2 + 60),
         a2,
         &v5);
  if ( v3 >= 0 )
  {
    if ( this[3] )
      CAutoplayDialog::_TryAddRecommendedFromList((CAutoplayDialog *)this, v5);
    v3 = CAutoPlayHandlerChooser::AddHandlerGroup((int)this, (int)v5, 0, 4);
    if ( v3 >= 0 )
    {
      CAutoplayDialog::_CountGeneralHandlers((CAutoplayDialog *)this, v5);
      (*(void (__thiscall **)(_DWORD, struct IAutoplayDeviceHandler *, _DWORD, char *))(*(_DWORD *)a2 + 48))(
        *(_DWORD *)(*(_DWORD *)a2 + 48),
        a2,
        0,
        (char *)this + 308);
      CAutoPlayHandlerChooser::SelectHandler((CAutoPlayHandlerChooser *)this, this[77]);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v3;
}
