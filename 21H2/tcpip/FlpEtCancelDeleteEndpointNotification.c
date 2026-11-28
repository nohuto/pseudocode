/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C01A8D74
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C0090D6C (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1C01A8F38 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C01A8E08 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
