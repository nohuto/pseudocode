/*
 * XREFs of IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015F978
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x1C015F1DC (IppForwardPacketsPostInspection.c)
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C00A4A24 (NetioGetDataBufferIfSafe.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C018A6DC (Ipv4pUpdateTosFieldOnFwdPkt.c)
 */

void __fastcall IppOptionalUpdateTosFieldOnFwdPkt(char *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // edi
  char *DataBufferIfSafe; // rax
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 176) & 0x10) == 0 && (*(_BYTE *)(a2 + 178) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v4 + 168) )
    {
      v5 = *(_QWORD *)(a2 + 208);
      v9 = 0;
      v7 = (unsigned __int8)NetioQueryNetBufferListTrafficClass(
                              v4,
                              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 48LL) + 28LL),
                              &v9);
      if ( !v9 )
      {
        if ( a1 == Ipv4Global )
        {
          LOBYTE(v6) = v7;
          Ipv4pUpdateTosFieldOnFwdPkt(a2, v6);
        }
        else
        {
          DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 0x28u, 1);
          if ( DataBufferIfSafe )
            *(_DWORD *)DataBufferIfSafe = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(v7 << 22);
        }
      }
      *(_BYTE *)(a2 + 178) |= 2u;
    }
  }
}
