/*
 * XREFs of ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18030ADF0
 * Callers:
 *     _lambda_c80f19fe976d390b7dcc7776659fd2aa_::operator() @ 0x1803083F0 (_lambda_c80f19fe976d390b7dcc7776659fd2aa_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::TransitionToApp(ComponentUIHostedActivationManager *this)
{
  __int64 v2; // rdx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v6; // rcx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 150) )
  {
    v7 = (const char *)*((unsigned int *)this + 32);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x230,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
  }
  else
  {
    v2 = *((_QWORD *)this + 39);
    *((_BYTE *)this + 150) = 1;
    if ( v2 && *((int *)this + 32) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21));
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x224,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v3);
        return v4;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 40) + 64LL))(
      *((_QWORD *)this + 40),
      *((unsigned int *)this + 32),
      *((_QWORD *)this + 42));
    v6 = *((_QWORD *)this + 42);
    if ( v6 )
    {
      *((_QWORD *)this + 42) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    SetEvent(*((HANDLE *)this + 29));
  }
  return 0LL;
}
