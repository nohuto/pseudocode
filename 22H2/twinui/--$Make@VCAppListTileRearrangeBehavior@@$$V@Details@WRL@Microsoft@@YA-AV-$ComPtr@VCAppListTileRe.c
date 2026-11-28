/*
 * XREFs of ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x18000BCE8
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x18000BA9C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x18000BE08 (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800186B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1800186B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CAppListTileRearrangeBehavior **__fastcall Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>(
        CAppListTileRearrangeBehavior **a1)
{
  CAppListTileRearrangeBehavior *v2; // rax
  CAppListTileRearrangeBehavior *v3; // rdi

  *a1 = 0LL;
  v2 = (CAppListTileRearrangeBehavior *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release();
    *a1 = v3;
  }
  return a1;
}
