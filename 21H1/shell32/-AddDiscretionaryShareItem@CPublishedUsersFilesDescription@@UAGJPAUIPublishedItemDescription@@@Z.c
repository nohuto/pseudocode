/*
 * XREFs of ?AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UAGJPAUIPublishedItemDescription@@@Z @ 0x69C4C520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __stdcall CPublishedUsersFilesDescription::AddDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *p)
{
  int appended; // edi
  int *v3; // eax
  int v4; // eax

  appended = -2147467260;
  v3 = (int *)*((_DWORD *)this + 11);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 < 24 )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                 (HDPA *)this + 11,
                 p,
                 (int)this + 44);
    if ( appended >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)p + 4))(
        *(_DWORD *)(*(_DWORD *)p + 4),
        p);
  }
  return appended;
}
