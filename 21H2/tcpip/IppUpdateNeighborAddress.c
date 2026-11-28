/*
 * XREFs of IppUpdateNeighborAddress @ 0x1C007F108
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C007F580 (IppNotifyNeighborChange.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 */

int __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v5; // edi
  void *v6; // rbx
  int result; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  v5 = a4;
  v6 = (void *)(a1 + 136 + a3);
  result = memcmp(v6, a2, a4);
  if ( result )
  {
    v10 = v5;
    v11 = 0;
    v9[0] = 0LL;
    v9[1] = v6;
    memmove(v6, a2, v5);
    return IppNotifyNeighborChange(a1, 0LL, v9, 4LL);
  }
  return result;
}
