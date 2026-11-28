/*
 * XREFs of ?ResetGameControllerFocus@BroadcastDVRComponent@@AAEJXZ @ 0x100AD661
 * Callers:
 *     _lambda_daad8e7e6a3a0a5eed56aabe24c6562f_::operator() @ 0x100A08B4 (_lambda_daad8e7e6a3a0a5eed56aabe24c6562f_--operator().c)
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UAGJH@Z @ 0x100A2660 (-OnIdleStateChanged@BroadcastDVRComponent@@UAGJH@Z.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B94 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a54515c615df23085caab9846f8352c___::Run @ 0x101DCBE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4a54515c615df23085caab9846f8352c___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall BroadcastDVRComponent::ResetGameControllerFocus(BroadcastDVRComponent *this)
{
  NTSTATUS v1; // eax
  void *v3; // esi
  unsigned int v4; // [esp-18h] [ebp-20h]
  const char *v5; // [esp-14h] [ebp-1Ch]
  int v6; // [esp-10h] [ebp-18h]
  int Buffer; // [esp+4h] [ebp-4h] BYREF

  Buffer = 0;
  v1 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_FOCUS_INFO, 0, &Buffer, 4u, 0);
  if ( v1 >= 0 )
    return 0;
  v3 = (void *)((unsigned int)&_ImageBase | v1);
  if ( (((unsigned int)&_ImageBase | v1) & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v3,
      v4,
      v5,
      v6);
  return v3;
}
