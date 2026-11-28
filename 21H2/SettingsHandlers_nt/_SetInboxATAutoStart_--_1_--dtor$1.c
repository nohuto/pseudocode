/*
 * XREFs of _SetInboxATAutoStart_::_1_::dtor$1 @ 0x18024156D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SetInboxATAutoStart_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 32), a2);
}
