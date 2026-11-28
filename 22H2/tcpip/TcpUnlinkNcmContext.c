/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C0107990
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00FF60C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // si
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v9; // [rsp+50h] [rbp-48h] BYREF
  __int128 v10; // [rsp+58h] [rbp-40h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h]
  GUID v13; // [rsp+78h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206DA7 & 0x10) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_UNLINK_NOTIFICATION_CHANNEL,
      &v13,
      a1,
      0,
      v5,
      0,
      0,
      0,
      0);
  }
  if ( (v3 & 4) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 96);
    v12 = 0LL;
    v10 = 0LL;
    v9 = *(_QWORD *)(v6 + 40);
    v11 = *(_QWORD *)(a2 + 104);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v6 + 48) + 208LL))(&v9);
    InetDereferenceAf(*(_QWORD *)(a2 + 96), v7);
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1);
  return 0LL;
}
