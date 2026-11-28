/*
 * XREFs of ?FireOOBEMonitorEvent@@YGJW4OOBEMonitorEvent@@@Z @ 0x69C91C38
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4OOBEMonitorEvent@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69C91608 (--$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4OOBEMonitorEvent@@.c)
 */

int __thiscall FireOOBEMonitorEvent(void *this)
{
  void *v1; // eax
  NTSTATUS v2; // eax
  int v3; // esi
  unsigned int v5; // [esp-18h] [ebp-30h]
  const char *v6; // [esp-14h] [ebp-2Ch]
  int v7; // [esp-10h] [ebp-28h]
  unsigned int v8; // [esp+0h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h] BYREF
  int Buffer; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h] BYREF

  Buffer = 5;
  HIBYTE(v10) = 0;
  v1 = (void *)wil::wnf_query_nothrow<enum OOBEMonitorEvent>((int)this, (char *)&v10 + 3, &v12, (int)this);
  if ( (int)v1 >= 0 )
  {
    if ( HIBYTE(v10) && v12 < 6 )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\oobemonitorhelpers.h", v1, v8, v9, v10);
  }
  v2 = RtlPublishWnfStateData(WNF_OOBE_SHL_MONITOR_STATE, 0, &Buffer, 4u, 0);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\oobemonitorhelpers.h",
      (void *)(v2 | 0x10000000),
      v5,
      v6,
      v7);
    return v3;
  }
  return 0;
}
