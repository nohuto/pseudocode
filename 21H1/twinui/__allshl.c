/*
 * XREFs of __allshl @ 0x10153BF0
 * Callers:
 *     s_CalculateNotifyMask @ 0x100A3370 (s_CalculateNotifyMask.c)
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EAGJIJ@Z @ 0x100A3400 (-PostShellHookMessage@CImmersiveShellHookService@@EAGJIJ@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z @ 0x10294363 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z.c)
 * Callees:
 *     <none>
 */

int __usercall _allshl@<eax>(__int64 a1@<edx:eax>, unsigned __int8 a2@<cl>)
{
  __int64 v2; // rax

  if ( a2 >= 0x40u )
  {
    LODWORD(v2) = 0;
  }
  else if ( a2 >= 0x20u )
  {
    LODWORD(v2) = 0;
  }
  else
  {
    return a1 << (a2 & 0x1F);
  }
  return v2;
}
