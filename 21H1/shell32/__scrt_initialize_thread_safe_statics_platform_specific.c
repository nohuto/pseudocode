/*
 * XREFs of __scrt_initialize_thread_safe_statics_platform_specific @ 0x6997C5A6
 * Callers:
 *     __scrt_initialize_thread_safe_statics @ 0x6997C560 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$__crt_fast_encode_pointer@P6GXPAU_RTL_CONDITION_VARIABLE@@@Z@@YAP6GXPAU_RTL_CONDITION_VARIABLE@@@ZQ6GX0@Z@Z @ 0x6997C587 (--$__crt_fast_encode_pointer@P6GXPAU_RTL_CONDITION_VARIABLE@@@Z@@YAP6GXPAU_RTL_CONDITION_VARIABL.c)
 *     ___scrt_fastfail @ 0x6997C954 (___scrt_fastfail.c)
 */

HANDLE _scrt_initialize_thread_safe_statics_platform_specific()
{
  HMODULE ModuleHandleW; // esi
  void (__cdecl *InitializeConditionVariable)(PCONDITION_VARIABLE); // ebx
  BOOL (__cdecl *SleepConditionVariableCS)(PCONDITION_VARIABLE, PCRITICAL_SECTION, DWORD); // edi
  void (__cdecl *WakeAllConditionVariable)(PCONDITION_VARIABLE); // eax
  void (__cdecl *v4)(PCONDITION_VARIABLE); // esi
  HANDLE result; // eax

  InitializeCriticalSectionAndSpinCount(&stru_69D437BC, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( !ModuleHandleW )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( !ModuleHandleW )
      goto LABEL_9;
  }
  InitializeConditionVariable = (void (__cdecl *)(PCONDITION_VARIABLE))GetProcAddress(
                                                                         ModuleHandleW,
                                                                         "InitializeConditionVariable");
  SleepConditionVariableCS = (BOOL (__cdecl *)(PCONDITION_VARIABLE, PCRITICAL_SECTION, DWORD))GetProcAddress(
                                                                                                ModuleHandleW,
                                                                                                "SleepConditionVariableCS");
  WakeAllConditionVariable = (void (__cdecl *)(PCONDITION_VARIABLE))GetProcAddress(
                                                                      ModuleHandleW,
                                                                      "WakeAllConditionVariable");
  v4 = WakeAllConditionVariable;
  if ( InitializeConditionVariable && SleepConditionVariableCS && WakeAllConditionVariable )
  {
    HIDWORD(stru_69D437BC.SpinCount) = 0;
    ((void (__thiscall *)(void (__cdecl *)(PCONDITION_VARIABLE), ULONG_PTR *))InitializeConditionVariable)(
      InitializeConditionVariable,
      &stru_69D437BC.SpinCount);
    dword_69D437DC = __crt_fast_encode_pointer<void (__stdcall *)(_RTL_CONDITION_VARIABLE *)>((int)SleepConditionVariableCS);
    result = (HANDLE)__crt_fast_encode_pointer<void (__stdcall *)(_RTL_CONDITION_VARIABLE *)>((int)v4);
    dword_69D437E0 = (int)result;
    return result;
  }
  result = CreateEventW(0, 1, 0, 0);
  HIDWORD(stru_69D437BC.SpinCount) = result;
  if ( !result )
  {
LABEL_9:
    __scrt_fastfail(7);
    JUMPOUT(0x6997C694);
  }
  return result;
}
