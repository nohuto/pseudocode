/*
 * XREFs of IppReceiveAuthenticationHeader @ 0x1C017911C
 * Callers:
 *     IppReceiveAhList @ 0x1C01790B0 (IppReceiveAhList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IppAhProcessPacket @ 0x1C0178B48 (IppAhProcessPacket.c)
 *     IpSecAhInitInbound @ 0x1C018354C (IpSecAhInitInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0245BF0 (IpSecAhCompleteInbound.c)
 */

__int64 __fastcall IppReceiveAuthenticationHeader(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rax
  __int64 v4; // r13
  struct _NET_BUFFER *v5; // r14
  ULONG DataLength; // ebx
  unsigned __int8 *DataBuffer; // r12
  unsigned __int16 v8; // si
  unsigned int v9; // edx
  int inited; // eax
  ULONG v11; // edx
  PVOID v12; // r13
  ULONG v13; // eax
  ULONG DataOffset; // ebx
  int v15; // eax
  __int64 result; // rax
  ULONG BytesNeeded; // [rsp+58h] [rbp-39h] BYREF
  ULONG v18; // [rsp+5Ch] [rbp-35h] BYREF
  __int64 v19; // [rsp+60h] [rbp-31h]
  _OWORD Storage[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v21; // [rsp+88h] [rbp-9h]
  int v22; // [rsp+90h] [rbp-1h]
  _OWORD v23[2]; // [rsp+98h] [rbp+7h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v21 = 0LL;
  v22 = 0;
  v2 = *(_QWORD *)(a1 + 192);
  memset(v23, 0, sizeof(v23));
  BytesNeeded = 0;
  v18 = 0;
  memset(Storage, 0, sizeof(Storage));
  v4 = *(_QWORD *)(v2 + 40);
  v5 = *(struct _NET_BUFFER **)(v1 + 8);
  v19 = v4;
  DataLength = v5->DataLength;
  if ( DataLength < 0xC )
    goto LABEL_12;
  if ( DataLength > 0x2C )
    DataLength = 44;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, DataLength, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_12;
  *(_WORD *)(a1 + 282) = *(_WORD *)(a1 + 48);
  v8 = 4 * (DataBuffer[1] + 2);
  if ( v8 < 0xCu )
    goto LABEL_12;
  v9 = v5->DataLength;
  if ( v8 > v9 )
    goto LABEL_12;
  inited = IpSecAhInitInbound(
             v1,
             *(_DWORD *)(v4 + 24),
             (_DWORD)DataBuffer,
             DataLength,
             v9,
             *(_QWORD *)(a1 + 256),
             *(_QWORD *)(a1 + 240),
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
             (__int64)&BytesNeeded,
             (__int64)&v18);
  if ( inited < 0 )
  {
LABEL_13:
    *(_DWORD *)(v1 + 140) = inited;
    result = 59LL;
    goto LABEL_14;
  }
  NetioAdvanceNetBuffer(v5, 0xCu);
  v11 = BytesNeeded;
  *(_DWORD *)(a1 + 48) += 12;
  v12 = NdisGetDataBuffer(v5, v11, v23, 1u, 0);
  if ( !v12
    || (NetioRetreatNetBuffer(v5, *(_DWORD *)(a1 + 48), 0),
        v13 = v18,
        *(_DWORD *)(a1 + 48) = 0,
        DataOffset = v5->DataOffset,
        v15 = IppAhProcessPacket(v19, a1, v5, BytesNeeded, v13),
        *(_DWORD *)(a1 + 48) = v5->DataOffset - DataOffset,
        v15 < 0) )
  {
LABEL_12:
    inited = -1073741285;
    goto LABEL_13;
  }
  inited = IpSecAhCompleteInbound(v1, v12);
  if ( inited < 0 )
    goto LABEL_13;
  *(_BYTE *)(a1 + 16) |= 4u;
  *(_WORD *)(a1 + 280) += v8;
  result = *DataBuffer;
LABEL_14:
  *(_DWORD *)(a1 + 44) = result;
  return result;
}
