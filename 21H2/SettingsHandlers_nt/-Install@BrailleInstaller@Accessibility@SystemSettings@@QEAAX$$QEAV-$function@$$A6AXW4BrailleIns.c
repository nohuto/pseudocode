/*
 * XREFs of ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x180075088
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002A460 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180044CD0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall SystemSettings::Accessibility::BrailleInstaller::Install(void **a1, __int64 a2)
{
  _QWORD *v4; // rdi
  char *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *Thread; // rbx
  const char *v10; // r9
  void *v11; // rbp
  DWORD LastError; // edi
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v15; // [rsp+80h] [rbp+18h] BYREF
  char *v16; // [rsp+88h] [rbp+20h]

  v4 = operator new(0x10uLL);
  v5 = (char *)operator new(0x50uLL);
  v15 = v5;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::`vftable';
  v16 = v5 + 16;
  *((_QWORD *)v5 + 9) = 0LL;
  v6 = *(_QWORD *)(a2 + 56);
  if ( v6 )
  {
    if ( v6 != a2 )
    {
      *((_QWORD *)v5 + 9) = v6;
      goto LABEL_6;
    }
    *((_QWORD *)v5 + 9) = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 8LL))(v6, v5 + 16);
    v8 = *(_QWORD *)(a2 + 56);
    if ( v8 )
    {
      LOBYTE(v7) = v8 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
LABEL_6:
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  *v4 = 0LL;
  v4[1] = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  *v4 = v5 + 16;
  v4[1] = v5;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v5)(v5);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  Thread = (char *)CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProc, v4, 0, 0LL);
  if ( a1 != (void **)&v15 )
  {
    v11 = *a1;
    if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      LastError = GetLastError();
      CloseHandle(v11);
      SetLastError(LastError);
    }
    *a1 = Thread;
    Thread = 0LL;
  }
  if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Thread);
  result = (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
  if ( (char *)*a1 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x166,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v10);
    JUMPOUT(0x180075257LL);
  }
  return result;
}
