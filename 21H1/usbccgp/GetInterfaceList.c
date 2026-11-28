/*
 * XREFs of GetInterfaceList @ 0x1C00074F0
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 *     memset @ 0x1C000F480 (memset.c)
 */

_QWORD *__fastcall GetInterfaceList(__int64 a1, struct _USB_CONFIGURATION_DESCRIPTOR *Src)
{
  __int64 bNumInterfaces; // rax
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // rbp
  _QWORD *PoolWithTag; // rax
  int v6; // edx
  _QWORD *v7; // r14
  LONG v8; // edi
  unsigned int v9; // esi
  PUSB_INTERFACE_DESCRIPTOR v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  size_t InterfaceProtocol; // [rsp+30h] [rbp-28h]
  size_t InterfaceProtocola; // [rsp+30h] [rbp-28h]

  bNumInterfaces = Src->bNumInterfaces;
  v3 = Src;
  if ( !(_BYTE)bNumInterfaces )
  {
    v7 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Src) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)Src,
        8,
        12,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
    }
    LODWORD(InterfaceProtocol) = 9;
    RecordStartFailData(a1, -1073741668, 0, -1610612730, 811748937, v3, InterfaceProtocol);
    return v7;
  }
  PoolWithTag = ExAllocatePoolWithTag(
                  (POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext,
                  16 * (bNumInterfaces + 1),
                  0x43627355u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 8, 11, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
    }
    LODWORD(InterfaceProtocol) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1229870156, 0LL, InterfaceProtocol);
    return v7;
  }
  memset(PoolWithTag, 0, 16 * (v3->bNumInterfaces + 1LL));
  v8 = 0;
  v9 = 0;
  if ( !v3->bNumInterfaces )
  {
LABEL_8:
    v12 = 2LL * v9;
    v7[v12] = 0LL;
    v7[v12 + 1] = 0LL;
    return v7;
  }
  while ( 1 )
  {
    v10 = USBD_ParseConfigurationDescriptorEx(v3, v3, v8, 0, -1, -1, -1);
    if ( v10 )
    {
      v11 = 2LL * v9++;
      v7[v11] = v10;
      v7[v11 + 1] = 0LL;
    }
    if ( (unsigned int)++v8 > 0x100 )
      break;
    if ( v9 >= v3->bNumInterfaces )
      goto LABEL_8;
  }
  ExFreePoolWithTag(v7, 0x43627355u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v13, 8, 10, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
  }
  LODWORD(InterfaceProtocola) = 9;
  RecordStartFailData(a1, -1073741668, 0, -1610612730, 1229870159, v3, InterfaceProtocola);
  return 0LL;
}
