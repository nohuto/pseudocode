/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803DB848
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009BE90 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     _lambda_492cdd52cff0f761fb0ae16ef0e7d007_::operator() @ 0x1800D3390 (_lambda_492cdd52cff0f761fb0ae16ef0e7d007_--operator().c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803D9A70 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D9E00 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4f34d275565ea598fb58b63f2ed4e2e4___ @ 0x1800D32A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_4f34d275565ea598fb58b63f2ed4e2e4___.c)
 */

__int64 TabletModeToast::RemoveToast(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = Windows::Internal::ComTaskPool::QueueTask__lambda_4f34d275565ea598fb58b63f2ed4e2e4___();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF5,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
