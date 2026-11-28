/*
 * XREFs of ?_SetSmoothersScale@COperationStatusTileRateChart@@AAEXNN@Z @ 0x69B2A8AA
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z @ 0x69B25D71 (-_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z.c)
 * Callees:
 *     ?SetScale@CPhysicsSmoother@@QAEJNNII@Z @ 0x69C36FFD (-SetScale@CPhysicsSmoother@@QAEJNNII@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_SetSmoothersScale(DirectUI::Element **this, double a2, double a3)
{
  int v4; // esi
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx

  v4 = DirectUI::Element::GetHeight(this[1]) - 9;
  CPhysicsSmoother::SetScale(this[506], COERCE_DOUBLE(__PAIR64__(v4, v5)), a3, LODWORD(a2), HIDWORD(a2));
  CPhysicsSmoother::SetScale(this[505], COERCE_DOUBLE(__PAIR64__(v4, v6)), a3, LODWORD(a2), HIDWORD(a2));
  CPhysicsSmoother::SetScale(this[511], COERCE_DOUBLE(__PAIR64__(v4, v7)), a3, LODWORD(a2), HIDWORD(a2));
}
