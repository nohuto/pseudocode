/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46
 * Callers:
 *     ?DismissUI@CHostedFlow@@UAGJXZ @ 0x101A3EA0 (-DismissUI@CHostedFlow@@UAGJXZ.c)
 *     ?StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102AFF00 (-StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_StartTimers@SettingsController@@AAEJXZ @ 0x103602A8 (-_StartTimers@SettingsController@@AAEJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AAEJXZ @ 0x10362EC4 (-_StartTimers@AccountsSettingsController@@AAEJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 *     ?StartDelayedAction@ProgressTile@@QAEJXZ @ 0x1037B645 (-StartDelayedAction@ProgressTile@@QAEJXZ.c)
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

void __thiscall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v3; // eax
  double v4; // st7
  _DWORD v5[9]; // [esp+8h] [ebp-24h] BYREF

  DirectUI::SimpleTimer::Stop(this);
  v5[0] = 32;
  memset(&v5[1], 0, 0x1Cu);
  v3 = *((_DWORD *)this + 3);
  v5[5] = -1;
  *(float *)&v5[1] = a2;
  *(float *)&v5[2] = 0.0;
  v4 = *((float *)this + 2);
  v5[4] = v3;
  *(float *)&v5[3] = v4;
  v5[6] = DirectUI::SimpleTimer::s_ActionCallback;
  v5[7] = this;
  *(_DWORD *)this = CreateAction(v5);
}
