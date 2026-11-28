/*
 * XREFs of TcpDeplumbWakePattern @ 0x1C0102E60
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00A552C (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FDFB0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDeplumbWakePattern(__int64 a1, _DWORD *a2, __int64 a3)
{
  bool v6; // zf
  __int64 v7; // r10
  __int64 v8; // rdx
  unsigned int v9; // edi
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-138h]
  __int64 v13; // [rsp+28h] [rbp-130h]
  __int64 v14; // [rsp+30h] [rbp-128h]
  GUID v15; // [rsp+40h] [rbp-118h] BYREF
  _DWORD v16[56]; // [rsp+50h] [rbp-108h] BYREF

  memset(v16, 0, 0xD8uLL);
  v6 = (*(_BYTE *)(a3 + 32) & 4) == 0;
  v16[52] = *a2;
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 96);
    v8 = *(_QWORD *)(a3 + 104);
  }
  v9 = InetSetInterfacePropertyAf(v7, v8, 0, 17, 0, (__int64)v16, 216);
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0207DE1 & 0x40) != 0 )
  {
    v10 = *a2;
    *(_QWORD *)v15.Data4 = 0LL;
    LODWORD(v14) = v9;
    LODWORD(v13) = v10;
    LODWORD(v12) = 0;
    *(_QWORD *)&v15.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DEPLUMB_WAKE_PATTERN,
      &v15,
      a1,
      v12,
      v13,
      v14);
  }
  return v9;
}
