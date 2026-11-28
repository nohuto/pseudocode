/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C016162C
 * Callers:
 *     IppNeighborTimeout @ 0x1C0030324 (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C0061CA4 (IppNotifyNeighborChange.c)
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
