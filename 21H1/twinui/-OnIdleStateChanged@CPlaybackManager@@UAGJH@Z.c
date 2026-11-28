/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UAGJH@Z @ 0x100A2760
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d75.c)
 * Callees:
 *     ?lock@critical_section@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100C9C89 (-lock@critical_section@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CR.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

int __stdcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  int Pointer; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+18h] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+1Ch] [ebp-18h]

  Pointer = 1;
  wil::critical_section::lock((LPCRITICAL_SECTION)((char *)this + 56), (int)&lpCriticalSection);
  if ( a2 && *((_BYTE *)this + 84) )
  {
    ms_exc.registration.TryLevel = 0;
    Pointer = (unsigned int)_NdrClientCall4(&pStubDescriptor, &byte_10037D04, *((_DWORD *)this + 12)).Pointer;
    ms_exc.registration.TryLevel = -2;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return Pointer;
}
