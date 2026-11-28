/*
 * XREFs of TcpCheckCubicHystartUshortParam @ 0x1C0115698
 * Callers:
 *     TcpConfigureCubicFromReg @ 0x1C0115854 (TcpConfigureCubicFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCheckCubicHystartUshortParam(__int64 a1, _WORD *a2, __int16 a3)
{
  int v6; // eax
  PVOID v7; // rcx
  PVOID P; // [rsp+40h] [rbp-18h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-10h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v10[0] = 0LL;
  P = 0LL;
  v11 = 0;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              v10) < 0 )
  {
    v7 = P;
  }
  else
  {
    v6 = NetioQueryValueKey(v10[0], a1, 4LL, 512LL, 1684171860, &P, &v11);
    v7 = P;
    if ( v6 < 0 || *(_DWORD *)P > 0xFFFFu )
      *a2 = a3;
    else
      *a2 = *(_WORD *)P;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return NetioCloseKey(v10);
}
