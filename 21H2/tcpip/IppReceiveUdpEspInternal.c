/*
 * XREFs of IppReceiveUdpEspInternal @ 0x1C01634A8
 * Callers:
 *     IppReceiveUdpEspList @ 0x1C0163590 (IppReceiveUdpEspList.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017FA6C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecReceiveSecureNbl @ 0x1C01809A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     IppDecomposeUdpPacket @ 0x1C01633A0 (IppDecomposeUdpPacket.c)
 */

void __fastcall IppReceiveUdpEspInternal(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v5; // rax
  struct _NET_BUFFER *v7; // r14
  __int64 v10; // rbx
  ULONG v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE *v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  char v14[16]; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(struct _NET_BUFFER **)(a1 + 8);
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0;
  v10 = *(_QWORD *)(a2 + 20320) + 192 * v5;
  IppDecomposeUdpPacket(v7, v14, (__int64)a3, &v13, &v12, &v11);
  if ( v11 == 1 && *v12 == 0xFF )
  {
    *(_DWORD *)(a1 + 140) = 0;
    *a4 = 59;
  }
  else
  {
    *a3 = 1;
    NetioAdvanceNetBuffer(v7, 8u);
    *a4 = 50;
    *a5 += 8;
  }
  ++*(_DWORD *)(v10 + 184);
}
