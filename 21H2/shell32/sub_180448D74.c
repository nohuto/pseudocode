/*
 * XREFs of sub_180448D74 @ 0x180448D74
 * Callers:
 *     sub_18016238E @ 0x18016238E (sub_18016238E.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180448D74(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 1);
  }
  return result;
}
