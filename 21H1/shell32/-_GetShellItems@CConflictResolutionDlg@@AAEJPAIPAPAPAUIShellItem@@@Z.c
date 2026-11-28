/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AAEJPAIPAPAPAUIShellItem@@@Z @ 0x69BF91D1
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00 (-OnResolve@CConflictResolutionDlg@@MAEJXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9D21 (-_InitResolveWith@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 */

int __thiscall CConflictResolutionDlg::_GetShellItems(
        CConflictResolutionDlg *this,
        unsigned int *a2,
        struct IShellItem ***a3)
{
  struct IShellItem ***v3; // edx
  unsigned int *v5; // ecx
  unsigned int v6; // ebx
  HDPA *v7; // esi
  int appended; // edi
  unsigned int v9; // edx
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int, void **); // ecx
  int v11; // ecx
  int v13; // [esp+10h] [ebp-30h]
  HDPA *v14; // [esp+14h] [ebp-2Ch]
  CConflictResolutionDlg *v15; // [esp+18h] [ebp-28h]
  void *p[6]; // [esp+24h] [ebp-1Ch] BYREF

  v3 = a3;
  v5 = a2;
  v6 = 0;
  v15 = this;
  *a2 = 0;
  v7 = (HDPA *)((char *)this + 240);
  *a3 = 0;
  appended = 0;
  v14 = (HDPA *)((char *)this + 240);
  if ( *((_DWORD *)this + 60) )
    goto LABEL_12;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 60, 4) )
    return -2147024882;
  v9 = 0;
  v13 = 0;
  do
  {
    if ( v9 >= *((_DWORD *)v15 + 52) )
      break;
    v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, void **))(**((_DWORD **)v15 + 57) + 16);
    appended = v10(v10, *((_DWORD *)v15 + 57), v9, p);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v7, p[0], v11);
      if ( appended >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p[0] + 4))(*(_DWORD *)(*(_DWORD *)p[0] + 4), p[0]);
      FreeConfirmConflictItem(p);
    }
    v9 = ++v13;
  }
  while ( appended >= 0 );
  v6 = 0;
  if ( appended >= 0 )
  {
    v7 = v14;
    v5 = a2;
    v3 = a3;
LABEL_12:
    if ( *v7 )
      v6 = *(_DWORD *)*v7;
    *v5 = v6;
    *v3 = (struct IShellItem **)*((_DWORD *)*v7 + 1);
  }
  return appended;
}
