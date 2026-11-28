/*
 * XREFs of ?SetVolume@AppList@GamingAudio@@QEAAJHH@Z @ 0x180253694
 * Callers:
 *     ?SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z @ 0x18024C070 (-SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingAudio::AppList::SetVolume(GamingAudio::AppList *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  __int64 v5; // rdx
  __int64 *v6; // rbx
  __int64 *v7; // rbp
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v6 = (__int64 *)*((_QWORD *)this + 20);
  v7 = (__int64 *)*((_QWORD *)this + 21);
  v8 = -2147467261;
  while ( 1 )
  {
    if ( v6 == v7 )
      goto LABEL_12;
    v9 = *v6;
    if ( *v6
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E7,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            (const char *)0x80004003LL),
          (v9 = *v6) != 0) )
    {
      if ( a2 == *(_DWORD *)(v9 + 48) )
        break;
    }
    ++v6;
  }
  v10 = *(_QWORD *)(v9 + 744);
  if ( !v10 )
  {
    v11 = 2147500035LL;
    v12 = 220LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (const char *)v11);
    goto LABEL_13;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, v5, 0LL);
  v8 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 222LL;
    goto LABEL_9;
  }
LABEL_12:
  v8 = 0;
LABEL_13:
  if ( v4 )
    LeaveCriticalSection(v4);
  return v8;
}
