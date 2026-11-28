/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C0083250
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007DBA8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppAddPromiscuousReference @ 0x1C0081DA8 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0081E30 (IppRemovePromiscuousReference.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C0081F64 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppReconnectSubInterface @ 0x1C0082040 (IppReconnectSubInterface.c)
 *     IppDisconnectInterface @ 0x1C008219C (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C0082250 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C00825B4 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0082BD0 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C0082D98 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0082E48 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014EF00 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014FB70 (IpFlcDeleteInterface.c)
 *     IpFlcUpdateInterface @ 0x1C0150260 (IpFlcUpdateInterface.c)
 *     IppCreateSubInterface @ 0x1C015200C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0152460 (IppDeleteSubInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C0154EFC (IppUpdateOffloadCapabilities.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0171F18 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011AC00 (McTemplateK0qqqq_EtwWriteTransfer.c)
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
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C4A & 0x20) != 0 )
        return (_DWORD *)McTemplateK0qqqq_EtwWriteTransfer(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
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
