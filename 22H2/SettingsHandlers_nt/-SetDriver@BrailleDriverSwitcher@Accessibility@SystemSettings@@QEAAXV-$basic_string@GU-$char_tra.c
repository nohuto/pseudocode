/*
 * XREFs of ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180075F20
 * Callers:
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18002F2A4 (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180044CD0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(void **a1, __int128 *a2, __int64 a3)
{
  _OWORD *v6; // r14
  _DWORD *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  char *Thread; // rbx
  const char *v14; // r9
  void *v15; // r14
  DWORD LastError; // edi
  _DWORD *v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  _OWORD *v21; // [rsp+58h] [rbp-18h]
  __int128 *v22; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v22 = a2;
  v6 = operator new(0x30uLL);
  v21 = v6;
  v7 = operator new(0x50uLL);
  v17 = v7;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::`vftable';
  *(_QWORD *)&v18 = v7 + 4;
  *((_QWORD *)v7 + 9) = 0LL;
  v8 = *(_QWORD *)(a3 + 56);
  if ( v8 )
  {
    if ( v8 == a3 )
    {
      *((_QWORD *)v7 + 9) = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 8LL))(v8, v7 + 4);
      v10 = *(_QWORD *)(a3 + 56);
      if ( !v10 )
        goto LABEL_7;
      LOBYTE(v9) = v10 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9);
    }
    else
    {
      *((_QWORD *)v7 + 9) = v8;
    }
    *(_QWORD *)(a3 + 56) = 0LL;
  }
LABEL_7:
  v18 = *a2;
  v11 = v18;
  v12 = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *v6 = v11;
  v6[1] = v12;
  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18) = 0;
  *((_QWORD *)v6 + 4) = v7 + 4;
  *((_QWORD *)v6 + 5) = v7;
  std::wstring::~wstring((char **)&v18);
  *(_QWORD *)&v18 = 0LL;
  Thread = (char *)CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc, v6, 0, 0LL);
  if ( a1 != (void **)&v17 )
  {
    v15 = *a1;
    if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      LastError = GetLastError();
      CloseHandle(v15);
      SetLastError(LastError);
    }
    *a1 = Thread;
    Thread = 0LL;
  }
  if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Thread);
  if ( (char *)*a1 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
      v14);
    JUMPOUT(0x180076118LL);
  }
  std::wstring::~wstring((char **)a2);
}
