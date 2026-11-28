/*
 * XREFs of sub_18056A160 @ 0x18056A160
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18056C040 @ 0x18056C040 (sub_18056C040.c)
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 *     sub_18056B020 @ 0x18056B020 (sub_18056B020.c)
 *     sub_18056CEB8 @ 0x18056CEB8 (sub_18056CEB8.c)
 */

__int64 __fastcall sub_18056A160(__int64 a1, int a2, int a3)
{
  __int64 v5; // rdx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 120) & 0x1000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 148LL) = a2;
    sub_18004F66C(*(_QWORD *)(a1 + 40), a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0xFFFFFFF7 | (a3 != 0 ? 8 : 0);
    sub_18055F7D4(*(_QWORD *)(a1 + 40), 1, 0LL, 1);
    LOBYTE(v5) = 2;
    sub_18056B020(a1, v5);
    return sub_18056CEB8(a1, 32776LL);
  }
  return result;
}
