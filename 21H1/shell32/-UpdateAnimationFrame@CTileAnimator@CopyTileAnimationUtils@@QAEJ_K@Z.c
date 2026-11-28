/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20EBC
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20E46 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z @ 0x69C20BD6 (-SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z.c)
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QAEJNPAN@Z @ 0x69D0ED63 (-InterpolateValue@CTileAnimationInterpolator@Interpolators@@QAEJNPAN@Z.c)
 */

int __thiscall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        unsigned __int64 a2)
{
  int v3; // esi
  __int64 v4; // rax
  int v5; // ebx
  unsigned int v6; // kr00_4
  Interpolators::CTileAnimationInterpolator **v7; // esi
  int result; // eax
  Interpolators::CTileAnimationInterpolator *v9; // ecx
  Interpolators::CTileAnimationInterpolator *v10; // ecx
  DirectUI::Element *v11; // ecx
  DirectUI::Element *v12; // ecx
  DirectUI::Element *v13; // esi
  const struct DirectUI::PropertyInfo *v14; // eax
  DirectUI::Element *v15; // ecx
  DirectUI::Element *v16; // ecx
  DirectUI::Element *v17; // esi
  const struct DirectUI::PropertyInfo *v18; // eax
  _BYTE v19[12]; // [esp-4h] [ebp-3Ch]
  _BYTE v20[12]; // [esp-4h] [ebp-3Ch]
  _BYTE v21[12]; // [esp-4h] [ebp-3Ch]
  struct DirectUI::Element *v22; // [esp+8h] [ebp-30h]
  struct DirectUI::Element *v23; // [esp+8h] [ebp-30h]
  const struct DirectUI::PropertyInfo *v24; // [esp+Ch] [ebp-2Ch]
  const struct DirectUI::PropertyInfo *v25; // [esp+Ch] [ebp-2Ch]
  int v26; // [esp+10h] [ebp-28h]
  int v27; // [esp+10h] [ebp-28h]
  int v28; // [esp+18h] [ebp-20h]
  CopyTileAnimationUtils *v29; // [esp+1Ch] [ebp-1Ch]
  double v30; // [esp+20h] [ebp-18h]
  unsigned __int64 v31; // [esp+28h] [ebp-10h] BYREF

  v3 = *(_DWORD *)this;
  v4 = a2 - *(_QWORD *)(*(_DWORD *)this + 48);
  v5 = 0;
  LODWORD(v31) = a2 - *(_DWORD *)(*(_DWORD *)this + 48);
  v28 = 0;
  v6 = v31;
  v31 = v4 & 0x8000000000000000uLL;
  v7 = *(Interpolators::CTileAnimationInterpolator ***)(v3 + 72);
  v30 = (double)__PAIR64__(HIDWORD(v4), v6);
  *(double *)&v19[4] = v30;
  *(_DWORD *)v19 = &v31;
  result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v7[4], *(double *)v19, (double *)HIDWORD(v30));
  if ( result >= 0 )
  {
    v9 = v7[2];
    v29 = (CopyTileAnimationUtils *)(int)(*(double *)&v31 + 0.5);
    if ( v9 )
    {
      *(double *)&v20[4] = v30;
      *(_DWORD *)v20 = &v31;
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v9, *(double *)v20, (double *)HIDWORD(v30));
      if ( result < 0 )
        return result;
      v5 = (int)(*(double *)&v31 + 0.5);
    }
    v10 = v7[3];
    if ( v10 )
    {
      *(double *)&v21[4] = v30;
      *(_DWORD *)v21 = &v31;
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v10, *(double *)v21, (double *)HIDWORD(v30));
      if ( result < 0 )
        return result;
      v28 = (int)(*(double *)&v31 + 0.5);
    }
    result = 0;
    v11 = *(DirectUI::Element **)(*(_DWORD *)this + 12);
    if ( v11 )
      result = DirectUI::Element::SetAlpha(v11, v5);
    if ( result >= 0 )
    {
      v12 = *(DirectUI::Element **)(*(_DWORD *)this + 16);
      result = 0;
      if ( v12 )
        result = DirectUI::Element::SetAlpha(v12, v5);
      if ( result >= 0 )
      {
        v13 = *(DirectUI::Element **)(*(_DWORD *)this + 12);
        v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
        result = CopyTileAnimationUtils::SetElementIntValue(v14, v13, v29, v22, v24, v26);
        if ( result >= 0 )
        {
          v15 = *(DirectUI::Element **)(*(_DWORD *)this + 20);
          result = 0;
          if ( v15 )
            result = DirectUI::Element::SetAlpha(v15, v28);
          if ( result >= 0 )
          {
            v16 = *(DirectUI::Element **)(*(_DWORD *)this + 24);
            result = 0;
            if ( v16 )
              result = DirectUI::Element::SetAlpha(v16, v28);
            if ( result >= 0 )
            {
              v17 = *(DirectUI::Element **)(*(_DWORD *)this + 20);
              v18 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
              return CopyTileAnimationUtils::SetElementIntValue(v18, v17, v29, v23, v25, v27);
            }
          }
        }
      }
    }
  }
  return result;
}
