/*
 * XREFs of ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?CreateInstance@CEventResult@@SGJHPAPAV1@@Z @ 0x6996C6B1 (-CreateInstance@CEventResult@@SGJHPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     _CreateProgressDialog@16 @ 0x69CA4B43 (_CreateProgressDialog@16.c)
 */

int __usercall CManageLibraryTaskBase::RunTask@<eax>(CManageLibraryTaskBase *this@<ecx>, int a2@<esi>)
{
  int ProgressDialog; // edi
  int *v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  int v7; // esi
  unsigned int v8; // eax
  void *v10; // [esp+0h] [ebp-14h]
  unsigned int v11; // [esp+4h] [ebp-10h]
  void *v12; // [esp+Ch] [ebp-8h] BYREF

  ProgressDialog = CreateProgressDialog(*((_DWORD *)this + 2), *((_DWORD *)this + 3), (int)this, (int)&v12);
  if ( ProgressDialog >= 0 )
  {
    ProgressDialog = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, _DWORD, int))(*(_DWORD *)v12 + 12))(
                       *(_DWORD *)(*(_DWORD *)v12 + 12),
                       v12,
                       *((_DWORD *)this + 1),
                       0,
                       32,
                       0,
                       a2);
    if ( ProgressDialog >= 0 )
    {
      v4 = (int *)((char *)this + 16);
      ProgressDialog = CEventResult::CreateInstance(1, (CEventResult **)this + 4);
      if ( ProgressDialog >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 6);
        if ( SHCreateThread(CManageLibraryTaskBase::s_RunTask, this, 8u, 0) )
        {
          while ( 1 )
          {
            v7 = *v4;
            v8 = SHProcessMessagesUntilEvent(*(_DWORD *)(v7 + 4), (void **)0x1388, v10, v11);
            ProgressDialog = *(_DWORD *)(v7 + 8);
            if ( v8 != 258 )
              break;
            v4 = (int *)((char *)this + 16);
            if ( (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 28))(*(_DWORD *)(*(_DWORD *)v12 + 28), v12) )
            {
              ProgressDialog = -2147023673;
              break;
            }
          }
        }
        else
        {
          LastError = GetLastError();
          ProgressDialog = LastError;
          v6 = LastError < 0;
          if ( LastError > 0 )
          {
            ProgressDialog = (unsigned __int16)LastError | 0x80070000;
            v6 = 1;
          }
          if ( !v6 )
            ProgressDialog = -2147467259;
          CBaseDlg::Release(this);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 16))(*(_DWORD *)(*(_DWORD *)v12 + 16), v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return ProgressDialog;
}
