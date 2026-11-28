/*
 * XREFs of sub_1801023A0 @ 0x1801023A0
 * Callers:
 *     sub_1800F35E4 @ 0x1800F35E4 (sub_1800F35E4.c)
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 *     sub_18042F0A0 @ 0x18042F0A0 (sub_18042F0A0.c)
 * Callees:
 *     sub_1801023C8 @ 0x1801023C8 (sub_1801023C8.c)
 */

__int64 __fastcall sub_1801023A0(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 340) )
  {
    v1 = -2147467259;
    *(_DWORD *)(a1 + 304) = 1;
  }
  else
  {
    sub_1801023C8();
  }
  return v1;
}
