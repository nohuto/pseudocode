/*
 * XREFs of ?_HideCore@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B25C15
 * Callers:
 *     ?OnCommandCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E630 (-OnCommandCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z @ 0x69B2B18F (-_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileProgressTimer::_HideCore(DirectUI::Element **this)
{
  int result; // eax

  result = -2147418113;
  if ( !*((_BYTE *)this + 158) )
  {
    result = DirectUI::Element::SetContentString(*this, &pszSubIdList);
    if ( result >= 0 )
      *((_BYTE *)this + 158) = 1;
  }
  return result;
}
