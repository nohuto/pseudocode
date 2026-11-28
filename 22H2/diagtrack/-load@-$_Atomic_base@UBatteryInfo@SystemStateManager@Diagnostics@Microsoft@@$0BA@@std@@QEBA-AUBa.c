/*
 * XREFs of ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x18018743C
 * Callers:
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180184CB0 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801862F0 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

_OWORD *__fastcall std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // xmm0

  result = a2;
  while ( _interlockedbittestandset((volatile signed __int32 *)a1, 0) )
    ;
  v3 = *(_OWORD *)(a1 + 4);
  *(_DWORD *)a1 = 0;
  *a2 = v3;
  return result;
}
