/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_753f60ba4a9bf3241416e046639fe1cc___::Run @ 0x180155E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18015504C (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_753f60ba4a9bf3241416e046639fe1cc___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = HostedApplicationExperienceManager::OnCallerProcessClose(*(RTL_SRWLOCK **)(a1 + 16), *(_DWORD *)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26C,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
}
