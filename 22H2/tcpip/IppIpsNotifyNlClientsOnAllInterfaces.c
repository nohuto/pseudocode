/*
 * XREFs of IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0170528
 * Callers:
 *     IpAttachIpsClient @ 0x1C016C280 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C016EB60 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C002A8AC (IppGetNextInterface.c)
 *     IppNotifyInterfaceChange @ 0x1C008C8A0 (IppNotifyInterfaceChange.c)
 */

__int64 *__fastcall IppIpsNotifyNlClientsOnAllInterfaces(__int64 a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *result; // rax
  __int64 *v6; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  while ( 1 )
  {
    result = IppGetNextInterface(v3, v2);
    v6 = result;
    if ( !result )
      break;
    v4 = *result;
    v7 = result[2];
    IppNotifyInterfaceChange((__int64)result, 0, 0, 0LL, (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 19656LL) <= 0) + 23);
    IppDereferenceInterface(v6);
    v3 = *(_QWORD *)(a1 + 16);
    v2 = &v7;
  }
  return result;
}
