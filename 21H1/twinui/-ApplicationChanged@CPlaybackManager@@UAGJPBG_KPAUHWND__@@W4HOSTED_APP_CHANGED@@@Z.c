/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KPAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x100C9990
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@critical_section@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100C9C89 (-lock@critical_section@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CR.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

int __stdcall CPlaybackManager::ApplicationChanged(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int Pointer; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+18h] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+1Ch] [ebp-18h]

  Pointer = 1;
  wil::critical_section::lock((LPCRITICAL_SECTION)(a1 + 64), (int)&lpCriticalSection);
  if ( *(_BYTE *)(a1 + 92) )
  {
    ms_exc.registration.TryLevel = 0;
    Pointer = (unsigned int)_NdrClientCall4(
                              &pStubDescriptor,
                              &byte_10037C9C,
                              *(_DWORD *)(a1 + 56),
                              a2,
                              a3,
                              a4,
                              a6,
                              a1 + 60).Pointer;
    ms_exc.registration.TryLevel = -2;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return Pointer;
}
