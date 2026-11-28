/*
 * XREFs of PciCaptureBusNumbers @ 0x1C005F12C
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C004DBFC (PciConfigureBusNumbers.c)
 * Callees:
 *     PciFindLargestBusNumberGap @ 0x1C005F2C0 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C005F354 (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciCaptureBusNumbers(__int64 a1, unsigned __int8 a2)
{
  int v2; // r14d
  unsigned int v3; // ebp
  int v5; // ebx
  unsigned __int8 LargestBusNumberGap; // r9
  int v7; // r12d
  unsigned __int8 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 292);
  v3 = *(unsigned __int8 *)(a1 + 296);
  v5 = a2;
  v8 = 0;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v8);
  if ( v8 != v2 + 1 )
    LargestBusNumberGap = 0;
  v7 = v5;
  if ( LargestBusNumberGap < (unsigned __int8)v5 )
    v7 = LargestBusNumberGap;
  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v2 + 1, (unsigned __int8)v7);
  RtlSetBits((PRTL_BITMAP)(a1 + 304), v2 + 1, (unsigned __int8)v7);
  if ( (unsigned int)(unsigned __int8)v7 + v2 > v3 )
    PciUpdateAncestorSubordinateBuses(a1, (unsigned int)(v7 + v2));
  *(_BYTE *)(a1 + 352) = v7;
}
