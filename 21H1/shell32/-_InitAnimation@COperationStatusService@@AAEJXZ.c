/*
 * XREFs of ?_InitAnimation@COperationStatusService@@AAEJXZ @ 0x69B25DF8
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0 (-CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOpe.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_bfb7ec3ce4024ad2f6ce6899541daa5a___ @ 0x69B1ABBF (DirectUI--SimpleTimer--SetHandler__lambda_bfb7ec3ce4024ad2f6ce6899541daa5a___.c)
 *     ??_GSimpleTimer@DirectUI@@QAEPAXI@Z @ 0x69B1C1C8 (--_GSimpleTimer@DirectUI@@QAEPAXI@Z.c)
 */

int __thiscall COperationStatusService::_InitAnimation(COperationStatusService *this)
{
  float *v2; // eax
  int v3; // edi
  void **v4; // ecx
  COperationStatusService *v6; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 54) )
    return 0;
  v2 = (float *)operator new(0x10u);
  if ( v2 )
  {
    v2[3] = NAN;
    v2[2] = 0.016000001;
    *v2 = 0.0;
    v2[1] = 0.0;
  }
  else
  {
    v2 = 0;
  }
  *((_DWORD *)this + 54) = v2;
  if ( !v2 )
    return -2147024882;
  v6 = this;
  v3 = DirectUI::SimpleTimer::SetHandler__lambda_bfb7ec3ce4024ad2f6ce6899541daa5a___((void **)v2, &v6);
  if ( v3 < 0 )
  {
    v4 = (void **)*((_DWORD *)this + 54);
    if ( v4 )
    {
      DirectUI::SimpleTimer::`scalar deleting destructor'(v4, *((_DWORD *)this + 54));
      *((_DWORD *)this + 54) = 0;
    }
  }
  return v3;
}
