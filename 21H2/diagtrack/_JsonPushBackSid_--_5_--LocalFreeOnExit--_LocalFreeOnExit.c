/*
 * XREFs of _JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit @ 0x180136784
 * Callers:
 *     _JsonEventReaderBase::VisitScalar_::_1_::dtor$0 @ 0x1802B5C40 (_JsonEventReaderBase--VisitScalar_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall JsonPushBackSid_::_5_::LocalFreeOnExit::_LocalFreeOnExit(HLOCAL *a1)
{
  return LocalFree(*a1);
}
