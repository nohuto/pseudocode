/*
 * XREFs of TcpCheckFastopenKeyOverride @ 0x1C0102508
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F9E50 (TcpReloadRegistryConfig.c)
 *     TcpStartTcbModule @ 0x1C0106940 (TcpStartTcbModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C0088B8C (TcpUpdateFastopenKey.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 */

__int64 TcpCheckFastopenKeyOverride()
{
  int v1; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v3; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  P = 0LL;
  v1 = 0;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v3) >= 0
    && (int)NetioQueryValueKey(v3, L"TcpFastopenKey", 3LL, 512LL, 1802462804, &P, &v1) >= 0
    && v1 == 16
    && (int)TcpUpdateFastopenKey((PUCHAR)P, 0x10u) >= 0 )
  {
    byte_1C0202A24 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_0ea34c46cc6e376c72f36fe17ad7ca3b_Traceguids);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return NetioCloseKey(&v3);
}
