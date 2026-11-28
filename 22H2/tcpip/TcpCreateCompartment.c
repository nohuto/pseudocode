/*
 * XREFs of TcpCreateCompartment @ 0x1C00FBDA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     InetCreatePortPool @ 0x1C00F0C10 (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x1C00F0E40 (InetDeletePortPool.c)
 *     InetInitializeSmartPortRange @ 0x1C00F1460 (InetInitializeSmartPortRange.c)
 *     InetWakeApplyPortRange @ 0x1C01B8DD4 (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1C01B8E90 (InetWakeFindPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(_QWORD *a1, int a2)
{
  _QWORD *PoolWithTag; // rsi
  int v5; // ebx
  void *v6; // rbx
  void *v7; // r10
  int v8; // r11d
  void *v9; // r9
  struct _KPROCESS *v10; // rdx
  void *v11; // rax
  int v12; // r8d
  int v13; // ecx
  int v14; // edi
  char *PortPool; // rax
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436354u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  v6 = &unk_1C02000C8;
  v7 = &unk_1C01FFCB8;
  v8 = 19;
  v9 = &unk_1C01FFC50;
  if ( a2 != 1 )
    v9 = 0LL;
  v10 = (struct _KPROCESS *)&unk_1C02002D0;
  if ( a2 != 1 )
    v10 = 0LL;
  v11 = &unk_1C01FFD20;
  if ( a2 != 1 )
  {
    v6 = 0LL;
    v8 = 0;
    v7 = 0LL;
  }
  v12 = 34;
  if ( a2 != 1 )
    v12 = 0;
  v13 = 20;
  if ( a2 != 1 )
  {
    v13 = 0;
    v11 = 0LL;
  }
  v14 = 29;
  if ( a2 != 1 )
    v14 = 0;
  PortPool = InetCreatePortPool(
               (__int64)&TcpInetTransport,
               (__int64)TcpPortPoolQueryLocalAddressFunction,
               (__int64)TcpPortPoolQuerySecurityFunction,
               (__int64)TcpPortPoolReferenceFunction,
               (__int64)v11,
               v13,
               v10,
               v12,
               (__int64)v9,
               (__int64)v7,
               v8,
               (__int64)v6,
               v14,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment);
  *PoolWithTag = PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_3bd75abdefa232bb4a833d8e95376606_Traceguids);
    }
LABEL_20:
    ExFreePoolWithTag(PoolWithTag, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  v5 = InetInitializeSmartPortRange((__int64)PortPool);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_3bd75abdefa232bb4a833d8e95376606_Traceguids, v5);
    }
    InetDeletePortPool((struct _ERESOURCE *)*PoolWithTag);
    goto LABEL_20;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(TcpWakePortPool, *PoolWithTag, &v17);
    NetioNcmStoreRtcPortRange(&v17, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(*PoolWithTag);
  }
  *a1 = PoolWithTag;
  return (unsigned int)v5;
}
