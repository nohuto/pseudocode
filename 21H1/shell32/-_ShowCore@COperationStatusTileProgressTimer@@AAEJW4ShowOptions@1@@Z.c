/*
 * XREFs of ?_ShowCore@COperationStatusTileProgressTimer@@AAEJW4ShowOptions@1@@Z @ 0x69B2AEB2
 * Callers:
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3 (-_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z.c)
 * Callees:
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B29B7F (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ.c)
 */

int __thiscall COperationStatusTileProgressTimer::_ShowCore(int this, int a2)
{
  int result; // eax

  result = -2147418113;
  if ( *(_BYTE *)(this + 158) )
  {
    if ( a2 == 1 )
      result = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)this);
    else
      result = DirectUI::Element::SetContentString(*(DirectUI::Element **)this, (const unsigned __int16 *)(this + 160));
    if ( result >= 0 )
      *(_BYTE *)(this + 158) = 0;
  }
  return result;
}
