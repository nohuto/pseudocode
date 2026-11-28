/*
 * XREFs of ?Run@CRunnableTask@@UAGJXZ @ 0x6992FF30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalResumeRT@CGetIconTask@@UAGJXZ @ 0x69915060 (-InternalResumeRT@CGetIconTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CGCTask@@UAGJXZ @ 0x69930070 (-InternalResumeRT@CGCTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UAGJXZ @ 0x699300C0 (-InternalResumeRT@CSaveDiskCacheTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CTaskEnumHKCR@@UAGJXZ @ 0x6996D710 (-InternalResumeRT@CTaskEnumHKCR@@UAGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x69A73A4E (-SetAbort@CRunnableTask@@IAEXJ@Z.c)
 */

int __stdcall CRunnableTask::Run(CRunnableTask *this)
{
  int v1; // ebx
  char v2; // dl
  int v3; // eax
  char v4; // cl
  int v5; // eax
  int (*v6)(CSaveDiskCacheTask *__hidden); // esi
  int v7; // eax
  _DWORD *v9; // [esp+Ch] [ebp-10h]
  char v10; // [esp+13h] [ebp-9h]
  void *v11; // [esp+14h] [ebp-8h] BYREF

  v1 = -2147467259;
  v2 = (*(int (__thiscall **)(CRunnableTask *))(*(_DWORD *)this + 52))(this);
  v10 = v2;
  v9 = (_DWORD *)((char *)this + 24);
  if ( *((_DWORD *)this + 6) == 1 )
    return 1;
  if ( *((_DWORD *)this + 6) )
    return v1;
  if ( _InterlockedExchange((volatile __int32 *)this + 6, 1) != 3 )
  {
    if ( *((_DWORD *)this + 6) == 1 )
    {
      v11 = 0;
      if ( v2 )
        (*(void (__thiscall **)(CRunnableTask *, void **))(*(_DWORD *)this + 56))(this, &v11);
      v3 = (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 32))(
             *(_DWORD *)(*(_DWORD *)this + 32),
             this);
      v4 = v10;
      v1 = v3;
      if ( v10 )
      {
        (*(void (__thiscall **)(CRunnableTask *, void *))(*(_DWORD *)this + 60))(this, v11);
        v4 = v10;
      }
      if ( v1 >= 0 )
      {
        v5 = *((_DWORD *)this + 6);
        if ( v5 == 1 )
        {
          v11 = 0;
          if ( v4 )
            (*(void (__thiscall **)(CRunnableTask *, void **))(*(_DWORD *)this + 56))(this, &v11);
          v6 = *(int (**)(CSaveDiskCacheTask *__hidden))(*(_DWORD *)this + 48);
          if ( v6 == CGCTask::InternalResumeRT )
          {
            v7 = CGCTask::InternalResumeRT(this);
          }
          else if ( v6 == CSaveDiskCacheTask::InternalResumeRT )
          {
            v7 = CSaveDiskCacheTask::InternalResumeRT(this);
          }
          else if ( v6 == CGetIconTask::InternalResumeRT )
          {
            v7 = CGetIconTask::InternalResumeRT(this);
          }
          else if ( v6 == CTaskEnumHKCR::InternalResumeRT )
          {
            v7 = CTaskEnumHKCR::InternalResumeRT(this);
          }
          else
          {
            v7 = ((int (__thiscall *)(_DWORD, CRunnableTask *))v6)(*(_DWORD *)(*(_DWORD *)this + 48), this);
          }
          v1 = v7;
          if ( v10 )
            (*(void (__thiscall **)(CRunnableTask *, void *))(*(_DWORD *)this + 60))(this, v11);
        }
        else if ( v5 == 2 )
        {
          CRunnableTask::SetAbort(this, 0);
          v1 = -2147483638;
        }
      }
    }
    if ( *v9 != 2 || v1 != -2147483638 )
      *v9 = 4;
    return v1;
  }
  *((_DWORD *)this + 6) = 4;
  return 0;
}
