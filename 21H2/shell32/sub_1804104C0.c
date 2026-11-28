/*
 * XREFs of sub_1804104C0 @ 0x1804104C0
 * Callers:
 *     sub_18040BAC0 @ 0x18040BAC0 (sub_18040BAC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804104C0(__int64 a1, _OWORD *a2)
{
  unsigned int v2; // r8d

  *(_OWORD *)(a1 + 24) = *a2;
  *(_OWORD *)(a1 + 40) = a2[1];
  *(_OWORD *)(a1 + 56) = a2[2];
  *(_OWORD *)(a1 + 72) = a2[3];
  *(_OWORD *)(a1 + 88) = a2[4];
  *(_OWORD *)(a1 + 104) = a2[5];
  v2 = (*(_DWORD *)(a1 + 24) & 1) + ((*(_DWORD *)(a1 + 24) >> 1) & 1);
  if ( v2 > 1 || v2 == 1 && !*(_QWORD *)(a1 + 88) )
    return 2147942487LL;
  if ( *(_DWORD *)(a1 + 60) > 1u )
    *(_DWORD *)(a1 + 24) |= 0x20u;
  return 0LL;
}
