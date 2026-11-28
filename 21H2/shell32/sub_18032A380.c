/*
 * XREFs of sub_18032A380 @ 0x18032A380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 */

__int64 __fastcall sub_18032A380(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 136) )
    sub_180336C54(*(_QWORD *)(a1 + 152), *(_BYTE *)(*(_QWORD *)(a1 + 152) + 2021LL) != 0 ? 2 : 0);
  return 0LL;
}
