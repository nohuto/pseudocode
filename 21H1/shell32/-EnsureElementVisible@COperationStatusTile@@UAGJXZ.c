/*
 * XREFs of ?EnsureElementVisible@COperationStatusTile@@UAGJXZ @ 0x69B1CF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::EnsureElementVisible(COperationStatusTile *this)
{
  DirectUI::Element *v1; // ecx

  v1 = (DirectUI::Element *)*((_DWORD *)this + 16);
  *((_BYTE *)v1 + 132) = 1;
  DirectUI::Element::EnsureVisible(v1);
  return 0;
}
