/*
 * XREFs of ??0CAppListTileRearrangeBehavior@@QAE@XZ @ 0x102B76E8
 * Callers:
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x102B4690 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppListTileRe.c)
 * Callees:
 *     ??0CRearrangeBehavior@@QAE@XZ @ 0x102AF287 (--0CRearrangeBehavior@@QAE@XZ.c)
 */

CAppListTileRearrangeBehavior *__thiscall CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(
        CAppListTileRearrangeBehavior *this)
{
  CAppListTileRearrangeBehavior *result; // eax

  CRearrangeBehavior::CRearrangeBehavior(this);
  *(_DWORD *)this = &CAppListTileRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_DWORD *)this + 28) = 0;
  *((_BYTE *)this + 116) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  return result;
}
