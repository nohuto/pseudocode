/*
 * XREFs of ??$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAX@Z @ 0x10376D5D
 * Callers:
 *     ??$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@Z @ 0x10376AEA (--$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x1035FDA4 (-_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z.c)
 *     ??0?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAE@ABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAV1@PAX@Z @ 0x10377263 (--0-$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAE@ABV_lambda.c)
 */

int __thiscall CSafeElementProxy::InvokeAsync<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(
        RTL_SRWLOCK *this,
        int a2,
        int a3)
{
  int inited; // edi
  void *v5; // eax
  CSafeElementProxy *v6; // ecx
  int v7; // ebx
  PVOID Ptr; // eax
  _DWORD v10[5]; // [esp+8h] [ebp-1Ch] BYREF
  PSRWLOCK SRWLock; // [esp+1Ch] [ebp-8h]
  struct HDCONTEXT__ *v12; // [esp+20h] [ebp-4h] BYREF

  SRWLock = this + 6;
  AcquireSRWLockShared(this + 6);
  if ( this[3].Ptr )
  {
    v5 = operator new(0x1Cu);
    v6 = (CSafeElementProxy *)std::nothrow;
    if ( v5 )
      v7 = CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(
             a2,
             this,
             a3);
    else
      v7 = 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v12);
      if ( inited >= 0 )
      {
        Ptr = this[3].Ptr;
        v10[3] = 0;
        v10[2] = Ptr;
        v10[0] = 20;
        v10[1] = 33793;
        v10[4] = v7;
        inited = DUserPostEvent(v10, 2);
        if ( inited < 0 )
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v7 + 4))(v7, 1);
        DeleteHandle(v12);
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
