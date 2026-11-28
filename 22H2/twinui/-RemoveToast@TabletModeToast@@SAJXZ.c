/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9C58
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009BB80 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803D78B0 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7C40 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     _lambda_b6c379d3619d16ead42cacb71046f103_::operator() @ 0x1803D8F10 (_lambda_b6c379d3619d16ead42cacb71046f103_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b4318e4330e5216ef34fe42e063f93a6___ @ 0x1803D8CC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_b4318e4330e5216ef34fe42e063f93a6___.c)
 */

__int64 TabletModeToast::RemoveToast(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = Windows::Internal::ComTaskPool::QueueTask__lambda_b4318e4330e5216ef34fe42e063f93a6___();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
