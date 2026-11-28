/*
 * XREFs of IppUpdateFlAddressList @ 0x1C00903EC
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FFB0 (IppNotifyAddressChangeAtPassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppUpdateFlAddressList(__int64 a1)
{
  char *v2; // rsi
  __int64 v3; // rax
  int v4; // ebx
  char v6; // cl
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v8 = 0LL;
  v7 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v2 = *(char **)(*(_QWORD *)a1 + 40LL);
  *(_QWORD *)&v8 = *(_QWORD *)(a1 + 112);
  v3 = *(_QWORD *)(a1 + 120);
  HIDWORD(v8) = 13;
  v4 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v3 + 24) + 16LL))(&v7);
  if ( v4 < 0 && dword_1C01FED64 == 1 && byte_1C0206DAC < 0 )
  {
    v6 = 2;
    if ( v2 != Ipv4Global )
      v6 = 23;
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_IP_FL_UPDATE_ADDRESS_LIST,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 8),
      v6,
      v4);
  }
  return (unsigned int)v4;
}
