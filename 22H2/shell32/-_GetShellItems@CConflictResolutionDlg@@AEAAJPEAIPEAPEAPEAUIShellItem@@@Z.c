/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x180441694
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180440E50 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x18044262C (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801E5D18 (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(
        CConflictResolutionDlg *this,
        unsigned int *a2,
        struct IShellItem ***a3)
{
  unsigned int v3; // ebx
  HDPA *v4; // rsi
  int appended; // edi
  unsigned int v9; // ebp
  void *v11[6]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = (HDPA *)((char *)this + 400);
  *a2 = 0;
  *a3 = 0LL;
  appended = 0;
  if ( *((_QWORD *)this + 50) )
    goto LABEL_18;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 50, 4) )
    return (unsigned int)-2147024882;
  v9 = 0;
  do
  {
    if ( v9 >= *((_DWORD *)this + 86) )
      break;
    appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)this + 47) + 32LL))(
                 *((_QWORD *)this + 47),
                 v9,
                 v11);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v4, v11[0]);
      if ( appended >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
      FreeConfirmConflictItem((__int64 *)v11);
    }
    ++v9;
  }
  while ( appended >= 0 );
  if ( appended >= 0 )
  {
LABEL_18:
    if ( *v4 )
      v3 = *(_DWORD *)*v4;
    *a2 = v3;
    *a3 = (struct IShellItem **)*((_QWORD *)*v4 + 1);
  }
  return (unsigned int)appended;
}
