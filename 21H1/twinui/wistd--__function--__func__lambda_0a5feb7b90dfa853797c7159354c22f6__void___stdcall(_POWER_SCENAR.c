/*
 * XREFs of wistd::__function::__func__lambda_0a5feb7b90dfa853797c7159354c22f6__void___stdcall(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&)_::operator() @ 0x101B4C10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AAEX_N@Z @ 0x101B640C (-_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AAEX_N@Z.c)
 */

void __thiscall wistd::__function::__func__lambda_0a5feb7b90dfa853797c7159354c22f6__void___stdcall__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const____::operator()(
        CHostedApplicationActivationManager **this,
        int a2)
{
  int v3; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  v3 = IsEqualGUID(v4, savedregs);
  CHostedApplicationActivationManager::_OnConnectedStandbyChanged(this[1], v3 != 0);
}
