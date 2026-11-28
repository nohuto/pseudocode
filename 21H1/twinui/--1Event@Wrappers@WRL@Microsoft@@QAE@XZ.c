/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x102FE1AF
 * Callers:
 *     _lambda_e9833c68637293d30ddd6f22a56273db_::operator() @ 0x103F76AD (_lambda_e9833c68637293d30ddd6f22a56273db_--operator().c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Wrappers::Event::~Event(Microsoft::WRL::Wrappers::Event *this)
{
  *(_DWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
