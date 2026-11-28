/*
 * XREFs of sub_18006AC24 @ 0x18006AC24
 * Callers:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 * Callees:
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     sub_1805111CC @ 0x1805111CC (sub_1805111CC.c)
 */

__int64 __fastcall sub_18006AC24(__int64 a1)
{
  unsigned int v2; // edi

  v2 = 0;
  sub_1800B8C20();
  if ( *(_DWORD *)(a1 + 1244) >= (unsigned int)dword_180700D3C )
  {
    sub_1805111CC(a1);
    return 1;
  }
  return v2;
}
