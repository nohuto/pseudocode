/*
 * XREFs of ?Next@CMultiSzIteratorW@@QAEXXZ @ 0x69B3043B
 * Callers:
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAPAUIExplorerCommand@@@Z @ 0x69B305AF (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAP.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z @ 0x69B57EEE (-TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMultiSzIteratorW::Next(CMultiSzIteratorW *this)
{
  _WORD *v1; // edx

  v1 = *(_WORD **)this;
  while ( *v1++ )
    ;
  *(_DWORD *)this += 2 + 2 * (((int)v1 - *(_DWORD *)this - 2) >> 1);
}
