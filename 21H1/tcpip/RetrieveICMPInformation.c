/*
 * XREFs of RetrieveICMPInformation @ 0x1C007DAEC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0041010 (ProcessALEForTransportPacket.c)
 *     WfpInTransportShimV4Discard @ 0x1C004B848 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C004EC0C (WfpInTransportShimV6Discard.c)
 *     IsICMPError @ 0x1C01216C4 (IsICMPError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

void __fastcall RetrieveICMPInformation(__int16 a1, unsigned __int8 *DataBuffer, __int64 a3, __int64 a4, int *a5)
{
  struct _NET_BUFFER *v6; // rcx
  int v8; // esi
  unsigned int v9; // ecx
  int v10; // r8d
  __int64 *p_Storage; // r8
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 Storage; // [rsp+38h] [rbp-30h] BYREF

  Storage = 0LL;
  v6 = *(struct _NET_BUFFER **)(a3 + 8);
  *(_DWORD *)a4 = 0;
  v8 = 1;
  v12 = 0LL;
  if ( DataBuffer )
  {
LABEL_2:
    v9 = *DataBuffer;
    if ( a1 == 2 )
    {
      if ( (((_BYTE)v9 - 3) & 0xF6) == 0 )
        goto LABEL_5;
      v8 = 0;
      if ( (unsigned __int8)v9 > 0x12u )
        goto LABEL_5;
      v10 = 418049;
      if ( !_bittest(&v10, v9) )
        goto LABEL_5;
    }
    else
    {
      if ( (unsigned __int8)(v9 - 1) <= 3u )
        goto LABEL_5;
      v8 = 0;
      if ( (unsigned __int8)(v9 + 0x80) > 1u )
        goto LABEL_5;
    }
    *(_DWORD *)a4 = *((_DWORD *)DataBuffer + 1);
LABEL_5:
    *(_BYTE *)(a4 + 4) = v9;
    *(_BYTE *)(a4 + 5) = DataBuffer[1];
    goto LABEL_6;
  }
  if ( a1 == 2 )
  {
    if ( v6->DataLength < 8 )
      goto LABEL_6;
    p_Storage = &Storage;
  }
  else
  {
    if ( a1 != 23 || v6->DataLength < 8 )
      goto LABEL_6;
    p_Storage = &v12;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v6, 8u, p_Storage, 4u, 0);
  if ( DataBuffer )
    goto LABEL_2;
LABEL_6:
  if ( a5 )
    *a5 = v8;
}
