/*
 * XREFs of ?GetState@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B300B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAPAUIExplorerCommand@@@Z @ 0x69B305AF (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAP.c)
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList::GetState(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  *a4 = 1;
  if ( *((_DWORD *)this + 14) )
    return CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
             (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 8),
             a2,
             a3,
             a4,
             0);
  else
    return -2147418113;
}
