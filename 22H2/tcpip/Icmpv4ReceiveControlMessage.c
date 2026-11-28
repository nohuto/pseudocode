/*
 * XREFs of Icmpv4ReceiveControlMessage @ 0x1C0188CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0188DF4 (Icmpv4pHandleEchoReplyAndError.c)
 */

void __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v4; // rdx
  struct _NET_BUFFER *v5; // rcx
  int *v6; // rax
  _BYTE *DataBuffer; // rax
  __int64 Storage; // [rsp+50h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  LOBYTE(v2) = 0;
  Storage = 0LL;
  *(_DWORD *)(v1 + 140) = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(struct _NET_BUFFER **)(v4 + 8);
  if ( v5->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v5, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 8 || DataBuffer[1] )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    else
      Icmpv4pHandleEchoReplyAndError(
        *(unsigned __int8 *)(a1 + 152),
        *(unsigned __int8 *)(a1 + 153),
        *(_DWORD *)(a1 + 156),
        a1,
        (LARGE_INTEGER)DataBuffer);
  }
  else
  {
    v6 = *(int **)(a1 + 192);
    if ( v6 )
      v2 = *v6;
    *(_DWORD *)(v4 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (__int64)Ipv4Global,
      1,
      *(_BYTE *)(a1 + 152),
      *(_BYTE *)(a1 + 153),
      1,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      v2,
      *(__int128 **)(a1 + 24),
      **(__int128 ***)(*(_QWORD *)(a1 + 208) + 16LL));
  }
}
