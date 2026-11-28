/*
 * XREFs of ?PostItem@CTaskLock@@UAEJPAUIQueueItem2@@@Z @ 0x69C0C670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CTaskLock::PostItem(CTaskLock *this, struct IQueueItem2 *p)
{
  int v3; // ecx
  int *v4; // eax
  int v5; // eax
  signed int LastError; // eax
  int appended; // edi
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+8h] [ebp-8h]

  if ( !p )
    return -2147024809;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 28);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  if ( (**(int (__thiscall ***)(CTaskLock *))this)(this) )
  {
    v4 = (int *)*((_DWORD *)this + 13);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    if ( v5 || (*(unsigned __int8 (__thiscall **)(CTaskLock *))(*(_DWORD *)this + 12))(this) )
    {
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 13, p, v3);
      if ( appended >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IQueueItem2 *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
    }
    else
    {
      LastError = GetLastError();
      appended = LastError;
      if ( LastError > 0 )
        appended = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    appended = -2147467259;
  }
  LeaveCriticalSection(lpCriticalSection);
  return appended;
}
