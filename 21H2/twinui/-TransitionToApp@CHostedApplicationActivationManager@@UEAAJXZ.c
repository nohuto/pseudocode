/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18014E6F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  if ( !*((_BYTE *)this + 90) )
  {
    v2 = *((_QWORD *)this + 24);
    v3 = *((unsigned int *)this + 34);
    *((_BYTE *)this + 90) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 21) + 64LL))(*((_QWORD *)this + 21), v3, v2);
    SetEvent(*((HANDLE *)this + 22));
  }
  return 0LL;
}
