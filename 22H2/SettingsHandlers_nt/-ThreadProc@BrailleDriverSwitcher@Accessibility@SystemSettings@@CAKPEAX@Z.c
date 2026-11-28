/*
 * XREFs of ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180076120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076474 (-SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_str.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _Init_thread_footer @ 0x180229848 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802298B0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+48h] [rbp+10h]
  _QWORD *v11; // [rsp+50h] [rbp+18h]

  try
  {
    if ( dword_180351058 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_180351058);
      if ( dword_180351058 == -1 )
      {
        InitializeCriticalSectionEx(&stru_180351060, 0, 0);
        atexit(SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_3_::_dynamic_atexit_destructor_for__theadProcLock__);
        Init_thread_footer(&dword_180351058);
      }
    }
    EnterCriticalSection(&stru_180351060);
    v10 = &stru_180351060;
    v11 = a1;
    v2 = SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleDisplayDriver(a1);
    v3 = a1[4];
    v9 = v2;
    v4 = *(_QWORD *)(v3 + 56);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 16LL))(v4, &v9);
    if ( a1 )
    {
      v5 = (volatile signed __int32 *)a1[5];
      if ( v5 )
      {
        if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
          if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
        }
      }
      std::wstring::~wstring((char **)a1);
      operator delete(a1);
    }
    LeaveCriticalSection(&stru_180351060);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
                           v6);
  }
  return result;
}
