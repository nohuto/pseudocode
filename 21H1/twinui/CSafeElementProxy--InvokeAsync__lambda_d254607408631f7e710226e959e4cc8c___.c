/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___ @ 0x1035EB82
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___::InternalResumeRT @ 0x1035F6E0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_6d339fad0dddab590cc14e2054b1a618___--InternalR.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x1035FDA4 (-_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z.c)
 */

int __thiscall CSafeElementProxy::InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___(int this, int *a2, int a3)
{
  int inited; // ebx
  _DWORD *v5; // edi
  int v6; // eax
  int v7; // eax
  _DWORD v9[5]; // [esp+8h] [ebp-1Ch] BYREF
  PSRWLOCK SRWLock; // [esp+1Ch] [ebp-8h]
  struct HDCONTEXT__ *v11; // [esp+20h] [ebp-4h] BYREF

  SRWLock = (PSRWLOCK)(this + 24);
  AcquireSRWLockShared((PSRWLOCK)(this + 24));
  if ( *(_DWORD *)(this + 12) )
  {
    v5 = operator new(0x10u);
    if ( v5 )
    {
      *v5 = &off_1000FCB8;
      v6 = *a2;
      v5[3] = 0;
      v5[1] = v6;
      v5[2] = this;
      _InterlockedIncrement((volatile signed __int32 *)(this + 16));
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      inited = CSafeElementProxy::_InitDUserContext((CSafeElementProxy *)std::nothrow, &v11);
      if ( inited >= 0 )
      {
        v7 = *(_DWORD *)(this + 12);
        v9[3] = 0;
        v9[2] = v7;
        v9[0] = 20;
        v9[1] = 33793;
        v9[4] = v5;
        inited = DUserPostEvent(v9, 2);
        if ( inited < 0 )
          (*(void (__thiscall **)(_DWORD *, int))(*v5 + 4))(v5, 1);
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
