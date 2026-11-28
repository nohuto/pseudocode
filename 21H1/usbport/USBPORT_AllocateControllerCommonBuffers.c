/*
 * XREFs of USBPORT_AllocateControllerCommonBuffers @ 0x1C001B3FC
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000A624 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C00325B4 (USBPORT_FreeControllerCommonBuffers.c)
 */

__int64 __fastcall USBPORT_AllocateControllerCommonBuffers(__int64 a1, PHYSICAL_ADDRESS *a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // edx
  PHYSICAL_ADDRESS *CommonBuffer; // rax
  PHYSICAL_ADDRESS *v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // r12d
  __int64 v12; // r14
  PHYSICAL_ADDRESS *v13; // r15
  ULONG_PTR v14; // rdi
  unsigned int v15; // edx
  PHYSICAL_ADDRESS *v16; // rax
  _QWORD *v18; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = v2 + 1096;
  v6 = 0;
  v18 = (_QWORD *)(v2 + 1096);
  *(_QWORD *)(v2 + 2160) = 0LL;
  *(_QWORD *)(v2 + 2168) = 0LL;
  *(_OWORD *)(v2 + 2176) = 0LL;
  *(_OWORD *)(v2 + 2192) = 0LL;
  *(_OWORD *)(v2 + 2208) = 0LL;
  *(_OWORD *)(v2 + 2224) = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 1096) + 92LL);
  if ( v7 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v7);
    if ( !CommonBuffer )
    {
LABEL_17:
      v6 = -1073741670;
      goto LABEL_14;
    }
    *(_QWORD *)(v2 + 2168) = CommonBuffer;
    a2[7] = CommonBuffer[6];
    a2[8].LowPart = CommonBuffer[7].LowPart;
  }
  v9 = USBPORT_HalAllocateCommonBuffer(a1, 0xFC0u);
  if ( !v9 )
    goto LABEL_17;
  *(_QWORD *)(v2 + 2160) = v9;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 32LL) >= 0x12Cu )
  {
    v10 = *(_DWORD *)(*(_QWORD *)v5 + 648LL);
    v11 = 0;
    if ( v10 > 8 )
      v10 = 8;
    a2[9].HighPart = v10;
    if ( v10 )
    {
      v12 = 652LL;
      v13 = a2 + 10;
      v14 = v2 - (_QWORD)a2;
      do
      {
        v15 = *(_DWORD *)(v12 + *v18);
        if ( v15 )
        {
          v16 = USBPORT_HalAllocateCommonBuffer(a1, v15);
          if ( !v16 )
            goto LABEL_17;
          *(__int64 *)((char *)&v13[262].QuadPart + v14) = (__int64)v16;
          *v13 = v16[6];
          *(_DWORD *)((char *)&a2[-63] + v12 - 4) = v16[7].LowPart;
        }
        ++v11;
        ++v13;
        v12 += 4LL;
      }
      while ( v11 < v10 );
    }
  }
LABEL_14:
  if ( (v6 & 0xC0000000) == 0xC0000000 )
    USBPORT_FreeControllerCommonBuffers(a1);
  return v6;
}
