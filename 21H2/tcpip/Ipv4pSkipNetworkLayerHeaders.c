/*
 * XREFs of Ipv4pSkipNetworkLayerHeaders @ 0x1C0082A00
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C018A0AC (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        _BYTE *a10,
        unsigned int a11)
{
  char v12; // r14
  char v13; // r12
  bool v14; // cf
  _BYTE *DataBuffer; // rax
  _BYTE *v16; // rsi
  __int64 v17; // rdi
  char v18; // r14
  ULONG v19; // ecx
  bool v20; // zf
  int v22; // r14d
  __int64 DataOffset; // rdx
  PMDL MdlChain; // rcx
  __int16 v25; // cx
  char *v26; // rdx
  ULONG v27; // edi
  __int64 v28; // rax
  __int64 v29; // rdx
  PMDL v30; // rcx
  char v31; // [rsp+38h] [rbp-59h] BYREF
  char v32; // [rsp+39h] [rbp-58h] BYREF
  char v33; // [rsp+3Ah] [rbp-57h]
  char v34; // [rsp+3Bh] [rbp-56h]
  char v35; // [rsp+3Ch] [rbp-55h]
  __int64 v36; // [rsp+40h] [rbp-51h] BYREF
  _DWORD *v37; // [rsp+48h] [rbp-49h] BYREF
  _DWORD *v38; // [rsp+50h] [rbp-41h]
  _DWORD *v39; // [rsp+58h] [rbp-39h]
  _BYTE *v40; // [rsp+60h] [rbp-31h]
  __int64 v41; // [rsp+68h] [rbp-29h] BYREF
  int v42; // [rsp+70h] [rbp-21h]
  __int128 Storage; // [rsp+78h] [rbp-19h] BYREF
  int v44; // [rsp+88h] [rbp-9h]

  v12 = a4;
  v38 = a5;
  v13 = 0;
  v39 = a6;
  v37 = a7;
  *a9 = 0;
  v14 = NetBuffer->DataLength < 0x14;
  v33 = a4;
  v35 = a3;
  v34 = a2;
  v40 = a8;
  Storage = 0LL;
  v44 = 0;
  v41 = 0LL;
  v42 = 0;
  LODWORD(v36) = 0;
  v32 = 0;
  v31 = 0;
  if ( v14 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 4u, 0);
  v16 = DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  v17 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
  if ( (unsigned int)v17 < 0x14 || NetBuffer->DataLength < (unsigned int)v17 )
    return 3221226011LL;
  if ( (_DWORD)v17 != 20 )
  {
    NetioAdvanceNetBuffer(NetBuffer, 0x14u);
    v22 = Ipv4ProcessOptionsHelper(
            (_DWORD)NetBuffer,
            (int)v17 - 20,
            0,
            (unsigned int)&v36,
            (__int64)&v32,
            (__int64)&v31);
    NetioRetreatNetBuffer(NetBuffer, 0x14u, 0);
    if ( v22 < 0 )
      return (unsigned int)v22;
    v12 = v33;
  }
  if ( !a10 )
    goto LABEL_7;
  if ( (unsigned int)v17 > a11 )
  {
    v13 = 1;
  }
  else
  {
    DataOffset = NetBuffer->DataOffset;
    MdlChain = NetBuffer->MdlChain;
    v36 = 0LL;
    RtlCopyMdlToBuffer(MdlChain, DataOffset, a10, v17, &v36);
    v16 = a10;
    if ( (_DWORD)v17 != (unsigned __int8)(4 * (*a10 & 0xF)) )
      return 3221226011LL;
  }
LABEL_7:
  if ( v12 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (unsigned __int8)v16[1]) & 3;
  v18 = v16[9];
  if ( v38 )
    *v38 = *((_DWORD *)v16 + 3);
  if ( v39 )
    *v39 = *((_DWORD *)v16 + 4);
  if ( v37 )
    *v37 = *((_DWORD *)v16 + 4);
  v19 = v17 + NetBuffer->CurrentMdlOffset;
  if ( v19 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, v17, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += v17;
    NetBuffer->DataLength -= v17;
    NetBuffer->CurrentMdlOffset = v19;
  }
  v20 = v34 == 0;
  *a9 = v17;
  if ( !v20 || v35 != 44 || (v25 = *((_WORD *)v16 + 3), (__ROR2__(v25 & 0xFF1F, 8) & 0x1FFF) == 0) && (v25 & 0x20) == 0 )
  {
    while ( v18 == 51 )
    {
      if ( NetBuffer->DataLength < 0xC )
        return 3221226011LL;
      v26 = (char *)NdisGetDataBuffer(NetBuffer, 0xCu, &v41, 1u, 0);
      v27 = 4 * (unsigned __int8)v26[1] + 8;
      if ( NetBuffer->DataLength < v27 )
        return 3221226011LL;
      if ( a10 )
      {
        v28 = (unsigned int)*a9;
        if ( (unsigned int)v28 + v27 > a11 )
        {
          v13 = 1;
        }
        else
        {
          v29 = NetBuffer->DataOffset;
          v30 = NetBuffer->MdlChain;
          v37 = 0LL;
          RtlCopyMdlToBuffer(v30, v29, &a10[v28], v27, &v37);
          v26 = &a10[*a9];
          if ( v27 != 4 * (unsigned __int8)v26[1] + 8 )
            return 3221226011LL;
        }
      }
      v18 = *v26;
      NetioAdvanceNetBuffer(NetBuffer, v27);
      *a9 += v27;
    }
  }
  if ( v40 )
    *v40 = v18;
  return v13 != 0 ? 0x80000005 : 0;
}
