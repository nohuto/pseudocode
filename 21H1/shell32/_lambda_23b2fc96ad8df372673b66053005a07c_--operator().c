/*
 * XREFs of _lambda_23b2fc96ad8df372673b66053005a07c_::operator() @ 0x69A3B36B
 * Callers:
 *     wil::details::lambda_call__lambda_23b2fc96ad8df372673b66053005a07c___::_lambda_call__lambda_23b2fc96ad8df372673b66053005a07c___ @ 0x69A3AE9F (wil--details--lambda_call__lambda_23b2fc96ad8df372673b66053005a07c___--_lambda_call__lambda_23b2.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEXXZ @ 0x69969BDF (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void __thiscall lambda_23b2fc96ad8df372673b66053005a07c_::operator()(void *this)
{
  unsigned __int8 ***v2; // eax
  unsigned __int8 **v3; // edi

  if ( **(_BYTE **)this )
  {
    v2 = (unsigned __int8 ***)*((_DWORD *)this + 1);
    v3 = *v2;
    *v2 = 0;
    if ( v3 )
    {
      CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        v3,
        (int)v3);
      operator delete(v3);
    }
    SetPreferredAppMode(**((_DWORD **)this + 2));
  }
}
