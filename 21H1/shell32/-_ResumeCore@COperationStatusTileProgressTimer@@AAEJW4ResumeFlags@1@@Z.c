/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UAEXXZ @ 0x69B1E710 (-OnCommandResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z @ 0x69B22367 (-_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z.c)
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z @ 0x69B223B6 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B29B7F (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AAEJW4ShowOptions@1@@Z @ 0x69B2AEB2 (-_ShowCore@COperationStatusTileProgressTimer@@AAEJW4ShowOptions@1@@Z.c)
 */

int __thiscall COperationStatusTileProgressTimer::_ResumeCore(int this, char a2)
{
  char v3; // al
  int v4; // edi
  int v5; // eax
  bool v6; // zf
  unsigned int v8; // [esp+20h] [ebp-8h]

  v3 = a2 & 1;
  if ( !*(_BYTE *)(this + 155) || v3 && v3 != *(_BYTE *)(this + 158) )
    return -2147418113;
  v4 = 0;
  if ( v3 )
  {
    v5 = COperationStatusTileProgressTimer::_ShowCore(this, (a2 & 2) != 0);
    goto LABEL_8;
  }
  if ( (a2 & 2) != 0 )
  {
    v5 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)this);
LABEL_8:
    v4 = v5;
    if ( v5 < 0 )
      return v4;
  }
  *(_DWORD *)(this + 4) = 0;
  v6 = *(_BYTE *)(this + 153) == 0;
  *(_WORD *)(this + 155) = 0;
  if ( v6 )
    COperationStatusTileProgressTimer::_AlertTimerCore(
      (COperationStatusTileProgressTimer *)this,
      COERCE_DOUBLE(0x1400000014LL),
      0.5,
      0.1,
      0.5,
      0.1,
      v8);
  else
    COperationStatusTileProgressTimer::_AlertTimer((COperationStatusTileProgressTimer *)this, 1);
  return v4;
}
