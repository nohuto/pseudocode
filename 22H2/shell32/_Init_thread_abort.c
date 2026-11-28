/*
 * XREFs of _Init_thread_abort @ 0x180114840
 * Callers:
 *     _IsPublisherSignatureValidForType_::_1_::dtor$1 @ 0x180126969 (_IsPublisherSignatureValidForType_--_1_--dtor$1.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$0 @ 0x1801278A1 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807004D8);
  *a1 = 0;
  LeaveCriticalSection(&stru_1807004D8);
  return Init_thread_notify();
}
