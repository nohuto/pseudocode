/*
 * XREFs of RawReceiveFilterUnderprivilegedDatagram @ 0x1C011FF28
 * Callers:
 *     RawDeliverDatagrams @ 0x1C0089444 (RawDeliverDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

__int64 __fastcall RawReceiveFilterUnderprivilegedDatagram(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  struct _NET_BUFFER *v6; // rdi
  unsigned __int8 *DataBuffer; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int8 v10; // al
  __int64 Storage; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = 0;
  Storage = 0LL;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( *(_WORD *)(a1 + 24) == 2 )
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v2 + 8), *(_DWORD *)(a2 + 48));
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v6, 8u, &Storage, 4u, 0);
  if ( !DataBuffer )
    goto LABEL_16;
  v9 = *(unsigned __int16 *)(a1 + 24);
  v10 = *DataBuffer;
  if ( (_WORD)v9 == 2 )
  {
    if ( !v10 )
      goto LABEL_17;
    if ( v10 > 2u && (v10 <= 4u || (unsigned __int8)(v10 - 11) <= 1u) )
    {
      v9 = 2LL;
      LOBYTE(v8) = 8;
      goto LABEL_15;
    }
    goto LABEL_16;
  }
  if ( !v10 )
    goto LABEL_16;
  if ( v10 <= 4u )
  {
    LOBYTE(v8) = 0x80;
LABEL_15:
    if ( (unsigned __int8)NetioPhIsIcmpErrorForIcmpMessage(v9, v6, v8) )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( v10 != 0x81 )
LABEL_16:
    v3 = -1073741790;
LABEL_17:
  if ( *(_WORD *)(a1 + 24) == 2 )
    NetioRetreatNetBuffer(v6, *(_DWORD *)(a2 + 48), 0);
  return v3;
}
