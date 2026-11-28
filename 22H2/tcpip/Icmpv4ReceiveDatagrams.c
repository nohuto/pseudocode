/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C00A0420
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpMessage @ 0x1C005DD20 (LogEtwIcmpMessage.c)
 *     IppInspectLocalDatagramsIn @ 0x1C005FFF4 (IppInspectLocalDatagramsIn.c)
 *     Icmpv4pHandleError @ 0x1C00A0628 (Icmpv4pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0C88 (Ipv4pHandleEchoRequest.c)
 *     IppChecksumDatagram @ 0x1C00A3120 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0188DF4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01892EC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0189824 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0189D34 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018A03C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C018AA34 (Ipv4pHandleRedirect.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // ebp
  int *v2; // rax
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rdi
  unsigned int DataLength; // edx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v7; // rsi
  __int64 v8; // r9
  int v9; // edx
  __int64 result; // rax
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // [rsp+48h] [rbp-60h]
  __int64 Storage; // [rsp+70h] [rbp-38h] BYREF

  Storage = 0LL;
  v1 = 0;
  v2 = *(int **)(a1 + 192);
  v3 = a1;
  if ( v2 )
    v1 = *v2;
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C01FD9D8;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
LABEL_22:
      ++dword_1C01FD9DC;
      goto LABEL_17;
    }
    if ( (unsigned __int16)IppChecksumDatagram((_DWORD)v4, DataLength, 0, 0, 0, 0, 0) != 0xFFFF )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
      goto LABEL_22;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v7 = *DataBuffer;
    ++*(_DWORD *)&Ipv4Global[4 * v7 + 20336];
    v8 = *(_QWORD *)(v3 + 216);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
      v9 = 0;
    else
      v9 = *(_DWORD *)(v8 + 24);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v3 + 208),
               *(void **)(v3 + 24),
               *(unsigned int ***)(v8 + 8),
               v9,
               *(_BYTE *)(v3 + 16) & 1,
               1,
               DataBuffer,
               *(_DWORD *)(v3 + 48),
               v15,
               (KSPIN_LOCK *)qword_1C01FF010,
               v3,
               *(_QWORD *)(v3 + 8));
    v11 = result;
    if ( (int)result >= 1 )
    {
      v14 = (unsigned int)(result - 1);
      if ( (unsigned int)v14 <= 1 )
      {
        LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v14 + qword_1C01FD9D0 + 176);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
        result = LogEtwIcmpDrop(
                   (unsigned int)Ipv4Global,
                   1,
                   v7,
                   DataBuffer[1],
                   3,
                   *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                   v1,
                   *(_QWORD *)(v3 + 24),
                   **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        if ( v11 == 2 )
        {
          result = (unsigned int)(v7 - 3);
          if ( (unsigned __int8)(v7 - 3) > 2u && (unsigned __int8)(v7 - 11) > 1u )
          {
            result = *(_QWORD *)(v3 + 8);
            *(_DWORD *)(result + 140) = -1073741790;
          }
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (((_BYTE)v7 - 5) & 0xFA) != 0 || (_BYTE)v7 == 6 )
      {
        v12 = *(_QWORD *)(v3 + 208);
        v13 = *(_QWORD *)v3;
        *(_QWORD *)v3 = 0LL;
        LogEtwIcmpMessage(
          (__int64)Ipv4Global,
          1,
          v7,
          DataBuffer[1],
          v1,
          *(__int128 **)(v3 + 24),
          **(__int128 ***)(v12 + 16));
        if ( (unsigned int)v7 > 9 )
        {
          if ( (_DWORD)v7 == 10 )
          {
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_16;
          }
          if ( (unsigned int)v7 > 0xC )
          {
            if ( (_DWORD)v7 == 13 )
            {
              result = Ipv4pHandleTimestampRequest(DataBuffer, v3);
              goto LABEL_16;
            }
            if ( (_BYTE)v7 == 17 )
            {
              result = Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
              goto LABEL_16;
            }
            goto LABEL_41;
          }
        }
        else
        {
          if ( (_DWORD)v7 == 9 )
          {
            result = Icmpv4HandleRouterAdvertisement(DataBuffer, v3, 9LL);
            goto LABEL_16;
          }
          if ( !(_BYTE)v7 )
          {
            result = Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v3, 0LL);
            goto LABEL_16;
          }
          if ( (_DWORD)v7 != 3 )
          {
            if ( (_DWORD)v7 == 5 )
            {
              result = Ipv4pHandleRedirect(DataBuffer, v3, 5LL);
              goto LABEL_16;
            }
            if ( (_DWORD)v7 == 8 )
            {
              result = Ipv4pHandleEchoRequest(DataBuffer, v3, 8LL);
LABEL_16:
              *(_QWORD *)v3 = v13;
              goto LABEL_17;
            }
LABEL_41:
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
            result = LogEtwIcmpDrop(
                       (unsigned int)Ipv4Global,
                       1,
                       v7,
                       DataBuffer[1],
                       5,
                       *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                       v1,
                       *(_QWORD *)(v3 + 24),
                       **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
            goto LABEL_16;
          }
        }
        result = Icmpv4pHandleError(DataBuffer, v3, (unsigned int)v7);
        goto LABEL_16;
      }
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 v7,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
    }
LABEL_17:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
  return result;
}
