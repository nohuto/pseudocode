/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698E5360
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IAEXPAVElement@DirectUI@@HHPAVSurface@3@PAH2@Z @ 0x698E549B (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IAEXPAVElement@DirectUI@@HHPAVSurface@3@PAH.c)
 */

struct DirectUI::Element *__thiscall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v13; // edi
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // [esp+Ch] [ebp-24h]
  unsigned int LayoutChildCount; // [esp+10h] [ebp-20h]
  int v21; // [esp+14h] [ebp-1Ch]
  int v22; // [esp+18h] [ebp-18h]
  int v23; // [esp+18h] [ebp-18h]
  int v24; // [esp+1Ch] [ebp-14h] BYREF
  int v25; // [esp+20h] [ebp-10h]
  int v26; // [esp+24h] [ebp-Ch]
  int v27; // [esp+28h] [ebp-8h] BYREF
  int v28; // [esp+2Ch] [ebp-4h]

  v6 = a2;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_2;
  v27 = 0;
  v24 = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v27, &v24);
  if ( *((int *)this + 5) <= 0 )
    goto LABEL_2;
  v9 = a4 / *((_DWORD *)this + 5);
  v25 = v9;
  v21 = 1;
  if ( v9 < 1 )
  {
    v9 = 1;
    v25 = 1;
  }
  v10 = v24 / v9;
  if ( v24 / v9 <= v27 )
    v10 = v27;
  v11 = v25;
LABEL_9:
  if ( (int)a5 < v10 )
  {
    v10 = (int)a5;
    v21 = 0;
  }
  v27 = 0;
  v12 = 0;
  v28 = 0;
  v24 = 0x7FFFFFFF;
  v13 = 0;
  do
  {
    v22 = v12;
    if ( v28 >= v11 )
      break;
    if ( !v12 && *(_DWORD *)(*((_DWORD *)this + 4) + v13 + 24) )
      goto LABEL_22;
    v14 = *((_DWORD *)this + 4);
    v15 = *(_DWORD *)(v14 + v13 + 4) + v12;
    if ( !v22 )
      v15 += *(_DWORD *)(v14 + v13 + 12);
    v19 = v15;
    v16 = *((_DWORD *)this + 4);
    if ( v27 == LayoutChildCount - 1 )
      v26 = 0;
    else
      v26 = *(_DWORD *)(v16 + v13 + 40);
    v23 = *(_DWORD *)(v16 + v13 + 20);
    v6 = a2;
    if ( v23 <= v26 )
    {
      v23 = v26;
      v6 = a2;
    }
    v12 = v23 + v15;
    if ( v12 <= v10 )
      goto LABEL_22;
    if ( *(_DWORD *)(v16 + v13 + 24) )
    {
      v12 = v19;
LABEL_22:
      ++v27;
      v13 += 28;
      goto LABEL_23;
    }
    v18 = v12 - v10;
    if ( v24 >= v18 )
      v24 = v18;
    ++v28;
    v12 = 0;
LABEL_23:
    v11 = v25;
    if ( v28 >= v25 && v21 )
    {
      v10 += v24;
      goto LABEL_9;
    }
    v6 = a2;
  }
  while ( v27 < LayoutChildCount );
  v17 = *((_DWORD *)v6 + 1);
  if ( v17 >= a4 )
    v17 = a4;
  *(_DWORD *)v6 = v17;
  *((_DWORD *)v6 + 1) = v10;
LABEL_2:
  DirectUI::Layout::ClearCacheDirty(this);
  return v6;
}
