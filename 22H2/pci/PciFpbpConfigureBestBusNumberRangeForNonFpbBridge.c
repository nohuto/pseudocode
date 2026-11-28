/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00645F0
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C00637AC (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciFindResourceHintBySlot @ 0x1C004CA00 (PciFindResourceHintBySlot.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0064548 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 *     PciFpbpConfigureDeviceBusNumbers @ 0x1C0064764 (PciFpbpConfigureDeviceBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x1C0064920 (PciFpbpRequestBusNumbers.c)
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(__int64 a1, _DWORD **a2, __int64 a3)
{
  int v5; // r13d
  unsigned int v7; // eax
  __int64 *ResourceHintBySlot; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  unsigned int *v15; // r15
  __int64 v16; // rbx
  int v17; // esi
  int v18; // ecx
  unsigned int v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+3Ch] [rbp-14h]
  int v22; // [rsp+40h] [rbp-10h]

  v5 = a1;
  if ( *(_DWORD *)(a1 + 32) != 1 )
    return 3221225485LL;
  v7 = PciFpbpComputeAverageBusNumberForChildrenBridge(a2);
  ResourceHintBySlot = 0LL;
  v9 = v7;
  v10 = *((_QWORD *)*a2 + 119);
  if ( v10 )
    ResourceHintBySlot = PciFindResourceHintBySlot(v10, *(_DWORD *)(a3 + 32));
  v11 = *(_DWORD *)(a3 + 1376);
  v12 = 1;
  if ( v11 < 7 )
    v12 = 63 - 9 * v11;
  v13 = 1;
  if ( ResourceHintBySlot )
    v13 = *((unsigned __int8 *)ResourceHintBySlot + 71);
  if ( ((*(_QWORD *)(a3 + 1400) & 0x8000000000LL) != 0 || !ResourceHintBySlot || *((_DWORD *)ResourceHintBySlot + 21))
    && (v13 <= v9 || v13 <= v12) )
  {
    v21 = v13;
    v22 = 1;
    v14 = 3;
    if ( v9 > v12 )
      v9 = v12;
    v20 = v9;
  }
  else
  {
    v20 = v13;
    v14 = 2;
    v21 = 1;
  }
  v19 = 0;
  v15 = &v20;
  v16 = 0LL;
  while ( 1 )
  {
    v17 = PciFpbpRequestBusNumbers(v5, 0, 0, *v15, (__int64)&v19, 1);
    if ( v17 >= 0 )
      break;
    ++v15;
    v16 = (unsigned int)(v16 + 1);
    if ( (unsigned int)v16 >= v14 )
      return (unsigned int)-1073741823;
  }
  v18 = *(&v20 + v16);
  if ( !v18 )
    return (unsigned int)-1073741823;
  PciFpbpConfigureDeviceBusNumbers(a2, a3, v19, v18 + v19 - 1);
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 2uLL);
  return (unsigned int)v17;
}
