/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___ @ 0x10361FA9
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::InternalResumeRT @ 0x10362650 (shell--TaskScheduler--CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___--InternalR.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x1035FDA4 (-_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z.c)
 */

int __thiscall CSafeElementProxy::InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___(
        int this,
        CSafeElementProxy *a2,
        int a3)
{
  int inited; // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  CSafeElementProxy *v7; // ecx
  int v8; // eax
  int v9; // eax
  _DWORD v11[5]; // [esp+8h] [ebp-1Ch] BYREF
  PSRWLOCK SRWLock; // [esp+1Ch] [ebp-8h]
  struct HDCONTEXT__ *v13; // [esp+20h] [ebp-4h] BYREF

  SRWLock = (PSRWLOCK)(this + 24);
  AcquireSRWLockShared((PSRWLOCK)(this + 24));
  if ( *(_DWORD *)(this + 12) )
  {
    v5 = operator new(0x14u);
    v6 = v5;
    v7 = (CSafeElementProxy *)std::nothrow;
    if ( v5 )
    {
      v7 = a2;
      *v5 = &off_1000FE94;
      v5[1] = *(_DWORD *)a2;
      v8 = *((_DWORD *)a2 + 1);
      v6[4] = 0;
      v6[2] = v8;
      v6[3] = this;
      _InterlockedIncrement((volatile signed __int32 *)(this + 16));
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v13);
      if ( inited >= 0 )
      {
        v9 = *(_DWORD *)(this + 12);
        v11[3] = 0;
        v11[2] = v9;
        v11[0] = 20;
        v11[1] = 33793;
        v11[4] = v6;
        inited = DUserPostEvent(v11, 2);
        if ( inited < 0 )
          (*(void (__thiscall **)(_DWORD *, int))(*v6 + 4))(v6, 1);
        DeleteHandle(v13);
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
