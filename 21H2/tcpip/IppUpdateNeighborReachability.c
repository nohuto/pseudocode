/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C0162E9C
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x1C004110C (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C007F580 (IppNotifyNeighborChange.c)
 */

void __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  bool *v4; // r9
  bool v5; // al
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 69) |= 4u;
  v4 = (bool *)(a1 + 68);
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    *(_BYTE *)(a1 + 69) |= 0x80u;
    *v4 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_7;
  }
  _InterlockedAdd((volatile signed __int32 *)(**(_QWORD **)(a1 + 8) + 20LL), 1u);
  *(_BYTE *)(a1 + 69) &= ~0x40u;
LABEL_7:
  if ( *(char *)(a1 + 69) < 0 )
  {
    v5 = *v4;
    v6[1] = a1 + 68;
    v6[0] = 1LL;
    v7 = 1;
    v8 = 9;
    IppNotifyNeighborChange(a1, 0, (__int64)v6, 3 - v5);
    *(_BYTE *)(a1 + 69) &= ~0x80u;
  }
}
