/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C008C8A0
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0086808 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppAddPromiscuousReference @ 0x1C008B1A8 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C008B230 (IppRemovePromiscuousReference.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C008B364 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppReconnectSubInterface @ 0x1C008B440 (IppReconnectSubInterface.c)
 *     IppDisconnectInterface @ 0x1C008B7E0 (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C008B8A0 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C008BC04 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C008C220 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C008C3E8 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C008C498 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014E0A0 (IpFlcDeleteInterface.c)
 *     IpFlcUpdateInterface @ 0x1C014E790 (IpFlcUpdateInterface.c)
 *     IppCreateSubInterface @ 0x1C015052C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0150980 (IppDeleteSubInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C015344C (IppUpdateOffloadCapabilities.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0170528 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _DWORD *result; // rax
  __int64 v10; // r8

  result = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)result = 0LL;
      *((_QWORD *)result + 4) = 0LL;
      *((_QWORD *)result + 5) = 0LL;
      *((_QWORD *)result + 6) = 0LL;
      *((_QWORD *)result + 1) = IppNotifyInterfaceChangeAtPassive;
      *((_QWORD *)result + 2) = a1;
      result[7] = a2;
      result[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)result + 2) = *(_OWORD *)a4;
        *((_QWORD *)result + 6) = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      result = (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, result);
      if ( dword_1C01FED64 == 1 && (byte_1C0206DAA & 0x20) != 0 )
        return (_DWORD *)McTemplateK0qqqq_EtwWriteTransfer(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      return (_DWORD *)McTemplateK0z_EtwWriteTransfer(
                         &MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCPIP_MEMORY_FAILURES,
                         v10,
                         L"notify interface change workitem (IPNG)");
    }
  }
  return result;
}
