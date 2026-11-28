/*
 * XREFs of IppStartRouteManager @ 0x1C015A830
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     RngInitializeRngPool @ 0x1C0120574 (RngInitializeRngPool.c)
 *     IppCleanupRouteManager @ 0x1C0156870 (IppCleanupRouteManager.c)
 *     IppRegQueryDwordValue @ 0x1C02325F8 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 Pool; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v2 = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"DisableRandomFlowLabel");
  *(_OWORD *)(a1 + 20936) = 0LL;
  *(_QWORD *)(a1 + 20952) = 0LL;
  if ( !RngInitializeRngPool(a1 + 20936, 0x2000u, 0x676E7049u) )
    goto LABEL_8;
  Pool = FsbCreatePool(*(unsigned __int16 *)(a1 + 50), 0LL, 1634750537LL, 0LL);
  *(_QWORD *)(a1 + 18096) = Pool;
  if ( !Pool )
    goto LABEL_8;
  v5 = FsbCreatePool(*(unsigned __int16 *)(a1 + 52), 0LL, 1885761609LL, 0LL);
  *(_QWORD *)(a1 + 18104) = v5;
  if ( v5
    && (v6 = FsbCreatePool(152LL, 0LL, 1886015561LL, 0LL), (*(_QWORD *)(a1 + 18120) = v6) != 0LL)
    && (v7 = FsbCreatePool(*(unsigned __int16 *)(a1 + 48), 0LL, 1920299081LL, 0LL), (*(_QWORD *)(a1 + 18088) = v7) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x800u);
  }
  else
  {
LABEL_8:
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"route pool (IPNG)");
    IppCleanupRouteManager(a1);
    return (unsigned int)-1073741670;
  }
  return v2;
}
