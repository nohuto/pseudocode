/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 *     _lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator() @ 0x699859A2 (_lambda_69e2fdc0efd9ad04d430c02c1b6290c1_--operator().c)
 *     _lambda_801a57fa1f10a154f5c67caf6ffdbd11_::operator() @ 0x69985A5F (_lambda_801a57fa1f10a154f5c67caf6ffdbd11_--operator().c)
 *     _lambda_8ecb098e73e1fe29254703d40b6f5428_::operator() @ 0x699970D9 (_lambda_8ecb098e73e1fe29254703d40b6f5428_--operator().c)
 *     _lambda_ac928a8aa7ad7de2f749ac54f7a5155b_::operator() @ 0x69D0BB0A (_lambda_ac928a8aa7ad7de2f749ac54f7a5155b_--operator().c)
 * Callees:
 *     ??$_Add@$$QAUAllowDarkModeHelper@SetDarkModeForWindows@@@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEJ$$QAUAllowDarkModeHelper@SetDarkModeForWindows@@PAI@Z @ 0x698E0880 (--$_Add@$$QAUAllowDarkModeHelper@SetDarkModeForWindows@@@-$CTSimpleArray@UAllowDarkModeHelper@Se.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall SetDarkModeForWindows::AllowDarkModeForWindow(SetDarkModeForWindows *this, HTHEME hTheme, bool a3)
{
  int v3; // ecx
  int v5; // [esp+0h] [ebp-2Ch]
  int v6; // [esp+4h] [ebp-28h]
  int iPartId; // [esp+10h] [ebp-1Ch]
  HTHEME v8; // [esp+14h] [ebp-18h] BYREF
  int v9; // [esp+18h] [ebp-14h]
  int v10; // [esp+28h] [ebp-4h]

  LOBYTE(iPartId) = a3;
  v8 = hTheme;
  LOBYTE(v9) = AllowDarkModeForWindow(hTheme, iPartId, v5);
  v10 = 0;
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_Add<SetDarkModeForWindows::AllowDarkModeHelper &&>(
    &v8,
    v3);
  if ( v8 )
    AllowDarkModeForWindow(v8, v9, v6);
  return 0;
}
