/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101B996D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738___::Run @ 0x1012E310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d80d4b8501319f57a89c63b13bff738___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x101BBDBF (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

int __thiscall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  int v3; // edi
  RTL_SRWLOCK *v4; // ebx
  void (__stdcall *Ptr)(PSRWLOCK); // eax
  RTL_SRWLOCK *v6; // ecx
  int *v7; // esi
  volatile signed __int32 *v8; // ecx
  RTL_SRWLOCK **v9; // edx
  RTL_SRWLOCK *v10; // edx
  int v11; // esi
  int v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int v17; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v18; // [esp+14h] [ebp-24h]
  char v19[4]; // [esp+18h] [ebp-20h] BYREF
  RTL_SRWLOCK *v20; // [esp+1Ch] [ebp-1Ch] BYREF
  void (__stdcall *v21)(PSRWLOCK); // [esp+20h] [ebp-18h] BYREF
  RTL_SRWLOCK *v22; // [esp+24h] [ebp-14h] BYREF
  void (__stdcall *v23[3])(PSRWLOCK); // [esp+28h] [ebp-10h] BYREF
  int v24; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v21 = (void (__stdcall *)(PSRWLOCK))this;
  v3 = 0;
  v17 = 0;
  v18 = 0;
  v4 = this + 28;
  v24 = 0;
  AcquireSRWLockExclusive(this + 28);
  Ptr = (void (__stdcall *)(PSRWLOCK))this[30].Ptr;
  v6 = this + 29;
  v7 = (int *)this[29].Ptr;
  v23[0] = Ptr;
  v20 = v6;
  while ( v7 != (int *)Ptr )
  {
    v8 = (volatile signed __int32 *)v7[1];
    v9 = (RTL_SRWLOCK **)*v7;
    if ( v8 )
      _InterlockedIncrement(v8 + 1);
    v10 = *v9;
    v22 = v10;
    if ( v8 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
      Ptr = v23[0];
      v10 = v22;
    }
    if ( v10 == a2 )
      break;
    v7 += 2;
  }
  if ( v7 == *((int **)v21 + 30)
    || (std::shared_ptr<NotesManager::ViewInfo>::operator=(&v17, v7),
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          v19,
          v7),
        (v11 = v17) == 0) )
  {
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      777,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)0x80070490,
      v14,
      v15,
      v16);
    if ( v4 )
    {
      v22 = v4;
      v23[0] = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(v23, &v22);
    }
  }
  else
  {
    if ( v4 )
    {
      v20 = v4;
      v21 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v20);
    }
    v12 = *(_DWORD *)(v11 + 20);
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v12 + 196))(*(_DWORD *)(*(_DWORD *)v12 + 196), v12, 0);
  }
  v24 = -1;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  return v3;
}
