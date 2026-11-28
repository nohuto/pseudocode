/*
 * XREFs of UdpDiscardDatagrams @ 0x1C004E8A8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C004E968 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C011E398 (UdpBeginDelivery.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v6; // r12
  __int64 v9; // r8
  int v11; // ebp
  __int64 v12; // r8
  _QWORD *v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rax

  v6 = *(_QWORD *)(a2 + 32);
  v9 = a3[1];
  v11 = 1;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
  InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, v9);
  v13 = *(_QWORD **)a2;
  if ( v13 )
  {
    while ( 1 )
    {
      v16 = UdpBeginDelivery(a1, v13, v12);
      *a5 = v16;
      if ( !v16 )
        break;
      if ( a3[1] == *(_WORD *)(v16 + 2) && v6 == v13[4] )
      {
        v18 = *a3;
        ++v11;
        *(_DWORD *)(v13[1] + 140LL) = -1073741249;
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, v18);
        v13 = (_QWORD *)*v13;
        if ( v13 )
          continue;
      }
      goto LABEL_2;
    }
    do
    {
      v13 = (_QWORD *)*v13;
      if ( !v13 )
        break;
      v19 = UdpBeginDelivery(a1, v13, v17);
      *a5 = v19;
    }
    while ( !v19 );
  }
LABEL_2:
  result = *(_QWORD *)(a1 + 128);
  v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *a4 = v13;
  *(_DWORD *)(v15 + result + 8) += v11;
  return result;
}
