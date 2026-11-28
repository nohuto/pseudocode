/*
 * XREFs of ?_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z @ 0x69B2B18F
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 * Callees:
 *     ?_HideCore@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B25C15 (-_HideCore@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B29B7F (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ.c)
 */

int __thiscall COperationStatusTileProgressTimer::_SuspendCore(int this, char a2)
{
  char v3; // cl
  int result; // eax

  v3 = a2 & 1;
  if ( (a2 & 1) != 0 && (a2 & 2) != 0 )
    return -2147024809;
  if ( !*(_BYTE *)(this + 155) && (!v3 || v3 != *(_BYTE *)(this + 158)) )
  {
    result = 0;
    if ( v3 )
    {
      result = COperationStatusTileProgressTimer::_HideCore((DirectUI::Element **)this);
    }
    else
    {
      if ( (a2 & 2) == 0 )
      {
LABEL_12:
        *(_BYTE *)(this + 155) = 1;
        *(_BYTE *)(this + 156) = (a2 & 4) != 0;
        return result;
      }
      result = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)this);
    }
    if ( result < 0 )
      return result;
    goto LABEL_12;
  }
  return -2147418113;
}
