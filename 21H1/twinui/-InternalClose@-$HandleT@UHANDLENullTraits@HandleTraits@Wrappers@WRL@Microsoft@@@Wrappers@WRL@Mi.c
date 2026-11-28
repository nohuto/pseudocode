/*
 * XREFs of ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x102FE6E0
 * Callers:
 *     _lambda_e9833c68637293d30ddd6f22a56273db_::operator() @ 0x103F76AD (_lambda_e9833c68637293d30ddd6f22a56273db_--operator().c)
 * Callees:
 *     <none>
 */

bool __thiscall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::InternalClose(
        void **this)
{
  return Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits::Close(this[1]);
}
