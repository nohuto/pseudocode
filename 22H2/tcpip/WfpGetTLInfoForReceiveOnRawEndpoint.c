/*
 * XREFs of WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C00939F4
 * Callers:
 *     WfpPreprocessInboundTransportIndication @ 0x1C00938AC (WfpPreprocessInboundTransportIndication.c)
 *     ProcessIcmpErrorClassify @ 0x1C01201C8 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

void __fastcall WfpGetTLInfoForReceiveOnRawEndpoint(__int64 a1, int a2, unsigned int *a3, _WORD *a4, _WORD *a5)
{
  struct _NET_BUFFER *v5; // rbx
  _WORD *DataBuffer; // rax
  unsigned int DataLength; // eax
  unsigned __int8 *v11; // rax
  unsigned int v12; // eax
  int v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 Storage; // [rsp+38h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+50h] [rbp-38h]

  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  *a3 = 0;
  v13 = 0;
  if ( !*a4 && !*a5 )
  {
    if ( v5->DataLength < 4 )
      return;
    DataBuffer = NdisGetDataBuffer(v5, 4u, &v13, 2u, 0);
    if ( DataBuffer )
    {
      *a4 = DataBuffer[1];
      *a5 = *DataBuffer;
    }
  }
  DataLength = v5->DataLength;
  if ( a2 == 6 )
  {
    v15 = 0LL;
    v16 = 0;
    if ( DataLength >= 0x14 )
    {
      v11 = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x14u, &v15, 1u, 0);
      if ( v11 )
      {
        v12 = 4 * (v11[12] >> 4);
        if ( v5->DataLength >= v12 )
          *a3 = v12;
      }
    }
  }
  else
  {
    Storage = 0LL;
    if ( DataLength >= 8 )
    {
      if ( NdisGetDataBuffer(v5, 8u, &Storage, 1u, 0) )
        *a3 = 8;
    }
  }
}
