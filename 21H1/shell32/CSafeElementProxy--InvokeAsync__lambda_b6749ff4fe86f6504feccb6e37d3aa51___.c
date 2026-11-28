/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___ @ 0x6999DC76
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z @ 0x69C32810 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_ITEM_DATA_FLA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x69C3445D (-_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z.c)
 */

int __thiscall CSafeElementProxy::InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___(int this, _DWORD *a2, int a3)
{
  struct HDCONTEXT__ *v3; // esi
  int inited; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // ebx
  int v7; // eax
  RTL_SRWLOCK *SRWLock; // [esp+8h] [ebp-20h]
  struct HDCONTEXT__ *v10; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD v11[5]; // [esp+10h] [ebp-18h] BYREF

  v3 = (struct HDCONTEXT__ *)this;
  v10 = (struct HDCONTEXT__ *)this;
  SRWLock = (RTL_SRWLOCK *)(this + 24);
  AcquireSRWLockShared((PSRWLOCK)(this + 24));
  if ( *((_DWORD *)v3 + 3) )
  {
    v5 = operator new(0x1Cu);
    v6 = v5;
    if ( v5 )
    {
      *v5 = &off_69818DE4;
      v5[1] = *a2;
      v5[2] = a2[1];
      v5[3] = a2[2];
      v5[4] = a2[3];
      v3 = v10;
      v5[6] = 0;
      v5[5] = v3;
      _InterlockedIncrement((volatile signed __int32 *)v3 + 4);
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      inited = CSafeElementProxy::_InitDUserContext((CSafeElementProxy *)&std::nothrow, &v10);
      if ( inited >= 0 )
      {
        v7 = *((_DWORD *)v3 + 3);
        v11[3] = 0;
        v11[2] = v7;
        v11[0] = 20;
        v11[1] = 33793;
        v11[4] = v6;
        inited = DUserPostEvent(v11, 2);
        if ( inited < 0 )
          (*(void (__thiscall **)(_DWORD *, int))(*v6 + 4))(v6, 1);
        DeleteHandle(v10);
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
