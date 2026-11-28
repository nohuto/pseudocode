/*
 * XREFs of ??0HostAppEnvironment@@AAE@XZ @ 0x103F4FA5
 * Callers:
 *     ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2 (-GetInstance@HostAppEnvironment@@SGAAV1@XZ.c)
 * Callees:
 *     <none>
 */

HostAppEnvironment *__thiscall HostAppEnvironment::HostAppEnvironment(HostAppEnvironment *this)
{
  HostAppEnvironment *result; // eax

  `HostAppEnvironment::GetInstance'::`2'::instance = (int)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  dword_10440084 = 0;
  dword_1044008C = 0;
  word_10440091 = 0;
  byte_10440090 = 0;
  result = (HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
  dword_10440088 = (int)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  return result;
}
