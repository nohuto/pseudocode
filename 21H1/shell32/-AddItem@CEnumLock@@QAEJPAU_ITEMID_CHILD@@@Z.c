/*
 * XREFs of ?AddItem@CEnumLock@@QAEJPAU_ITEMID_CHILD@@@Z @ 0x69C27CC8
 * Callers:
 *     ?_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z @ 0x69C2A7B7 (-_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CEnumLock::AddItem(CEnumLock *this, struct _ITEMID_CHILD *p)
{
  int v3; // ecx
  int **v4; // esi
  int appended; // edi
  int v6; // eax

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 12),
    *((_DWORD *)this + 1));
  v4 = (int **)((char *)this + 8);
  if ( *((_DWORD *)this + 2)
    || CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 2, 128) )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 2, p, v3);
    if ( appended >= 0 )
    {
      if ( *v4 )
        v6 = **v4;
      else
        v6 = 0;
      if ( v6 > 50 )
        CEventResult::SignalDone(*((CEventResult **)this + 4), 0);
    }
  }
  else
  {
    appended = -2147024882;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 16),
    *((_DWORD *)this + 1));
  return appended;
}
