/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___ @ 0x6999DB9E
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE@@0PAUIShellItem@@1PAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x69C32420 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___ @ 0x6999DEA8 (CSafeElementProxy--InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___--InvokeHelper__lambd.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x69C3445D (-_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z.c)
 */

int __thiscall CSafeElementProxy::InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___(
        RTL_SRWLOCK *this,
        int a2,
        int a3)
{
  int inited; // edi
  LPVOID v5; // eax
  CSafeElementProxy *v6; // ecx
  int v7; // ebx
  PVOID Ptr; // eax
  RTL_SRWLOCK *SRWLock; // [esp+8h] [ebp-20h]
  struct HDCONTEXT__ *v11; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD v12[5]; // [esp+10h] [ebp-18h] BYREF

  SRWLock = this + 6;
  AcquireSRWLockShared(this + 6);
  if ( this[3].Ptr )
  {
    v5 = operator new(0x68u);
    v6 = (CSafeElementProxy *)&std::nothrow;
    if ( v5 )
      v7 = CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___(
             a2,
             this,
             &std::nothrow);
    else
      v7 = 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v11);
      if ( inited >= 0 )
      {
        Ptr = this[3].Ptr;
        v12[3] = 0;
        v12[2] = Ptr;
        v12[0] = 20;
        v12[1] = 33793;
        v12[4] = v7;
        inited = DUserPostEvent(v12, 2);
        if ( inited < 0 )
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v7 + 4))(v7, 1);
        DeleteHandle(v11);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared(SRWLock);
  return inited;
}
