/*
 * XREFs of _JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit @ 0x180137064
 * Callers:
 *     _JsonEventReaderBase::VisitScalar_::_1_::dtor$0 @ 0x1802B3C10 (_JsonEventReaderBase--VisitScalar_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit(HLOCAL *a1)
{
  return LocalFree(*a1);
}
