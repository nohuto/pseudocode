/*
 * XREFs of ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UAEXXZ @ 0x69B1E4A0 (-OnCancelled@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E540 (-OnCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UAEXXZ @ 0x69B1E790 (-OnCompleted@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90 (-OnPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UAEXXZ @ 0x69B1FE30 (-OnResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1FEB0 (-OnResumingComplete@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D15F (-ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?SetMarqueeMode@OperationTileElement@@QAEX_N@Z @ 0x69B21459 (-SetMarqueeMode@OperationTileElement@@QAEX_N@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3 (-_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z @ 0x69B2B18F (-_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z.c)
 */

void __thiscall COperationStatusTile::_SetIndeterminateMode(COperationStatusTile *this, bool a2)
{
  int v3; // ecx
  COperationStatusTileRateChart *v4; // ecx

  if ( a2 != *((_BYTE *)this + 384) )
  {
    v3 = *((_DWORD *)this + 24);
    *((_BYTE *)this + 384) = a2;
    if ( a2 )
      COperationStatusTileProgressTimer::_SuspendCore(v3, 6);
    else
      COperationStatusTileProgressTimer::_ResumeCore(v3, 0);
    OperationTileElement::SetMarqueeMode(*((OperationTileElement **)this + 19), a2);
    v4 = (COperationStatusTileRateChart *)*((_DWORD *)this + 23);
    if ( a2 )
      COperationStatusTileRateChart::EnterIndeterminateMode(v4);
    else
      COperationStatusTileRateChart::ExitIndeterminateMode(v4);
  }
}
