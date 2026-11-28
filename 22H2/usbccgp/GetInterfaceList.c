/*
 * XREFs of GetInterfaceList @ 0x1C00075B0
 * Callers:
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     RecordStartFailData @ 0x1C000F590 (RecordStartFailData.c)
 */

_QWORD *__fastcall GetInterfaceList(__int64 a1, struct _USB_CONFIGURATION_DESCRIPTOR *Src)
{
  __int64 bNumInterfaces; // rax
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // rbp
  int v5; // edx
  _QWORD *Pool2; // r14
  LONG v7; // edi
  unsigned int v8; // esi
  PUSB_INTERFACE_DESCRIPTOR v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  size_t InterfaceProtocol; // [rsp+30h] [rbp-28h]
  size_t InterfaceProtocola; // [rsp+30h] [rbp-28h]

  bNumInterfaces = Src->bNumInterfaces;
  v3 = Src;
  if ( !(_BYTE)bNumInterfaces )
  {
    Pool2 = 0LL;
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
    return Pool2;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16 * (bNumInterfaces + 1), 1130525525LL);
  if ( !Pool2 )
  {
    Pool2 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 8, 11, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
    }
    LODWORD(InterfaceProtocol) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1229870156, 0LL, InterfaceProtocol);
    return Pool2;
  }
  v7 = 0;
  v8 = 0;
  if ( !v3->bNumInterfaces )
  {
LABEL_8:
    v11 = 2LL * v8;
    Pool2[v11] = 0LL;
    Pool2[v11 + 1] = 0LL;
    return Pool2;
  }
  while ( 1 )
  {
    v9 = USBD_ParseConfigurationDescriptorEx(v3, v3, v7, 0, -1, -1, -1);
    if ( v9 )
    {
      v10 = 2LL * v8++;
      Pool2[v10] = v9;
      Pool2[v10 + 1] = 0LL;
    }
    if ( (unsigned int)++v7 > 0x100 )
      break;
    if ( v8 >= v3->bNumInterfaces )
      goto LABEL_8;
  }
  ExFreePoolWithTag(Pool2, 0x43627355u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v12, 8, 10, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
  }
  LODWORD(InterfaceProtocola) = 9;
  RecordStartFailData(a1, -1073741668, 0, -1610612730, 1229870159, v3, InterfaceProtocola);
  return 0LL;
}
