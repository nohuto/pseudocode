/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x1800BC4F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18024D958 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  char v3; // si
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 104LL))(this);
  v4 = *((_DWORD *)this + 11);
  if ( v4 == 1 )
    return 1;
  if ( v4 )
    return v2;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 1) != 3 )
  {
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v6 = 0LL;
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v6);
      v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 64LL))(this);
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v6);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
        {
          v7 = 0LL;
          if ( v3 )
            (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v7);
          v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 96LL))(this);
          if ( v3 )
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v7);
        }
        else
        {
          if ( *((_DWORD *)this + 11) != 2 )
          {
LABEL_16:
            *((_DWORD *)this + 11) = 4;
            return v2;
          }
          CRunnableTask::SetAbort(this, 0);
          v2 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)this + 11) == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_16;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
