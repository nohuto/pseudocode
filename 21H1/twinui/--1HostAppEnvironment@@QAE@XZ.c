/*
 * XREFs of ??1HostAppEnvironment@@QAE@XZ @ 0x10125A7E
 * Callers:
 *     ??__Finstance@?1??GetInstance@HostAppEnvironment@@SGAAV1@XZ@YAXXZ @ 0x1017C920 (--__Finstance@-1--GetInstance@HostAppEnvironment@@SGAAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 */

void __thiscall HostAppEnvironment::~HostAppEnvironment(HostAppEnvironment *this)
{
  dword_10440088 = (int)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&dword_10440088);
  `HostAppEnvironment::GetInstance'::`2'::instance = (int)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(&`HostAppEnvironment::GetInstance'::`2'::instance);
}
