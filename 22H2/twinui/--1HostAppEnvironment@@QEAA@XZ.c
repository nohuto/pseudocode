/*
 * XREFs of ??1HostAppEnvironment@@QEAA@XZ @ 0x1800B7B10
 * Callers:
 *     ??__Finstance@?1??GetInstance@HostAppEnvironment@@SAAEAV1@XZ@YAXXZ @ 0x1800FAD20 (--__Finstance@-1--GetInstance@HostAppEnvironment@@SAAEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18004326C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 */

void __fastcall HostAppEnvironment::~HostAppEnvironment(HostAppEnvironment *this)
{
  qword_1805C0D40 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&qword_1805C0D40);
  `HostAppEnvironment::GetInstance'::`2'::instance = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&`HostAppEnvironment::GetInstance'::`2'::instance);
}
