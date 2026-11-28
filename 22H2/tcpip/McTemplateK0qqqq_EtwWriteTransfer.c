/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C0002520 (TcpUpdateBacklogTcbSend.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00436D0 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C005C644 (WfpLruCleanupDpc.c)
 *     LruCleanupDpcRoutine @ 0x1C007B900 (LruCleanupDpcRoutine.c)
 *     IppNotifyInterfaceChange @ 0x1C008C8A0 (IppNotifyInterfaceChange.c)
 *     FlpNdisRequestUnderReference @ 0x1C0098EDC (FlpNdisRequestUnderReference.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0167350 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0167814 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C0167D9C (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C016B660 (IppActiveReferenceWorker.c)
 *     IppReassembleEcnField @ 0x1C0176DDC (IppReassembleEcnField.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0192CA8 (Ipv6pNotifyRouterInformationChange.c)
 *     FlpLogInterfaceBindFailure @ 0x1C019EF70 (FlpLogInterfaceBindFailure.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A0720 (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A0D5C (FlpSetLocalPortWakePattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A4D00 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSetIpAddress @ 0x1C01A5C78 (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01A8A48 (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C0233EF0 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0234D90 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C02353C8 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C0257E18 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0258A20 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &a7;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
