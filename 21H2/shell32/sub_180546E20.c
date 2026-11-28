/*
 * XREFs of sub_180546E20 @ 0x180546E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004129C @ 0x18004129C (sub_18004129C.c)
 *     sub_180546B84 @ 0x180546B84 (sub_180546B84.c)
 *     sub_1805470AC @ 0x1805470AC (sub_1805470AC.c)
 */

void __fastcall sub_180546E20(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  if ( *(_BYTE *)(a2 + 356) )
  {
    *(_BYTE *)(a2 + 356) = 0;
    sub_18004129C(a2);
  }
  else
  {
    sub_1805470AC(a2);
  }
  if ( *(_DWORD *)(a2 + 256) )
    sub_180546B84(*(_TP_TIMER **)(a2 + 344), *(_DWORD *)(a2 + 352));
}
