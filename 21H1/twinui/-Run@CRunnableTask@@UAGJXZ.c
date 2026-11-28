/*
 * XREFs of ?Run@CRunnableTask@@UAGJXZ @ 0x100AD860
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x101B25A4 (-SetAbort@CRunnableTask@@IAEXJ@Z.c)
 */

int __stdcall CRunnableTask::Run(CRunnableTask *this)
{
  int v1; // edi
  char v2; // dl
  _DWORD *v3; // ecx
  char v4; // al
  _DWORD *v6; // [esp+Ch] [ebp-Ch]
  int v7; // [esp+10h] [ebp-8h] BYREF
  char v8; // [esp+17h] [ebp-1h]

  v1 = -2147467259;
  v2 = (*(int (__thiscall **)(CRunnableTask *))(*(_DWORD *)this + 52))(this);
  v8 = v2;
  v6 = (_DWORD *)((char *)this + 24);
  if ( *((_DWORD *)this + 6) == 1 )
    return 1;
  if ( *((_DWORD *)this + 6) )
    return v1;
  v3 = (_DWORD *)((char *)this + 24);
  if ( _InterlockedExchange((volatile __int32 *)this + 6, 1) != 3 )
  {
    if ( *v3 == 1 )
    {
      v7 = 0;
      if ( v2 )
        (*(void (__thiscall **)(CRunnableTask *, int *))(*(_DWORD *)this + 56))(this, &v7);
      v1 = (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 32))(
             *(_DWORD *)(*(_DWORD *)this + 32),
             this);
      v4 = v8;
      if ( v8 )
      {
        (*(void (__thiscall **)(CRunnableTask *, int))(*(_DWORD *)this + 60))(this, v7);
        v4 = v8;
      }
      if ( v1 >= 0 )
      {
        if ( *((_DWORD *)this + 6) == 1 )
        {
          v7 = 0;
          if ( v4 )
            (*(void (__thiscall **)(CRunnableTask *, int *))(*(_DWORD *)this + 56))(this, &v7);
          v1 = (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 48))(
                 *(_DWORD *)(*(_DWORD *)this + 48),
                 this);
          if ( v8 )
            (*(void (__thiscall **)(CRunnableTask *, int))(*(_DWORD *)this + 60))(this, v7);
        }
        else if ( *((_DWORD *)this + 6) == 2 )
        {
          CRunnableTask::SetAbort(this, 0);
          v1 = -2147483638;
        }
      }
    }
    if ( *v6 != 2 || v1 != -2147483638 )
      *v6 = 4;
    return v1;
  }
  *v3 = 4;
  return 0;
}
