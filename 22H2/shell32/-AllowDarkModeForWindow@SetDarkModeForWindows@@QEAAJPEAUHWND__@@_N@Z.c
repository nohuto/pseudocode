/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800A74C4
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x1800A5F70 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_9c00d7553ea38209b0195fdf060e1be1_::operator() @ 0x180121AE4 (_lambda_9c00d7553ea38209b0195fdf060e1be1_--operator().c)
 *     _lambda_bfcf30dcbffc083ecbdd94dd8f4c829a_::operator() @ 0x180121B78 (_lambda_bfcf30dcbffc083ecbdd94dd8f4c829a_--operator().c)
 *     _lambda_0747b2bbd633605581302b815756fe78_::operator() @ 0x18012BE74 (_lambda_0747b2bbd633605581302b815756fe78_--operator().c)
 *     wil::details::functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__&_::Run @ 0x1805A4000 (wil--details--functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__-_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x1800B4410 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(SetDarkModeForWindows *this, HWND a2, char a3)
{
  HWND v3; // rbx
  char v5; // si
  int v6; // eax
  __int64 v7; // rdx
  HWND v8; // rcx
  _OWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-28h]

  v3 = a2;
  *(_QWORD *)&v11 = a2;
  LOBYTE(a2) = a3;
  v5 = AllowDarkModeForWindow(v3, a2);
  BYTE8(v11) = v5;
  v6 = 0;
  v7 = *((_QWORD *)this + 1);
  if ( v7 == *((_QWORD *)this + 3) )
    v6 = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
           this,
           v7 + 1);
  v8 = v3;
  if ( v6 >= 0 )
  {
    v9 = (_OWORD *)(*(_QWORD *)this + 16 * (*((_QWORD *)this + 1))++);
    if ( v9 )
    {
      *v9 = v11;
      v8 = 0LL;
      v5 = 0;
      v3 = 0LL;
    }
  }
  if ( v8 )
  {
    LOBYTE(v7) = v5;
    AllowDarkModeForWindow(v3, v7);
  }
  return 0LL;
}
