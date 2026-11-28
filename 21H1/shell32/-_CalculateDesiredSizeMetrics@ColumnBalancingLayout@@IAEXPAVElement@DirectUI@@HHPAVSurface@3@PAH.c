/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IAEXPAVElement@DirectUI@@HHPAVSurface@3@PAH2@Z @ 0x698E549B
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698E5360 (-UpdateDesiredSize@ColumnBalancingLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ColumnBalancingLayout::_CalculateDesiredSizeMetrics(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        struct DirectUI::Surface *a4,
        struct DirectUI::Surface *a5,
        int *a6,
        int *a7)
{
  ColumnBalancingLayout *v7; // edi
  unsigned int LayoutChildCount; // esi
  int Children; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v11; // eax
  unsigned int v12; // eax
  const struct tagRECT *Margin; // esi
  int *cx; // eax
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // edi
  int v19; // ecx
  ColumnBalancingLayout *v20; // edi
  LONG *v21; // edi
  int v22; // esi
  int v23; // eax
  int v24; // edx
  _DWORD *v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // edx
  int v29; // eax
  int v30; // ecx
  int *v31; // edx
  int v32; // ecx
  unsigned int v33; // eax
  SIZE_T v34; // [esp-4h] [ebp-54h]
  char v35[8]; // [esp+8h] [ebp-48h] BYREF
  int *v36; // [esp+10h] [ebp-40h]
  int *v37; // [esp+14h] [ebp-3Ch]
  int v38; // [esp+18h] [ebp-38h]
  struct DirectUI::Surface *v39; // [esp+1Ch] [ebp-34h]
  struct DirectUI::Surface *v40; // [esp+20h] [ebp-30h]
  int v41; // [esp+24h] [ebp-2Ch]
  unsigned int v42; // [esp+28h] [ebp-28h]
  DirectUI::Element *ChildFromLayoutIndex; // [esp+2Ch] [ebp-24h]
  ColumnBalancingLayout *v44; // [esp+30h] [ebp-20h]
  struct DirectUI::Element *v45; // [esp+34h] [ebp-1Ch]
  unsigned int v46; // [esp+38h] [ebp-18h]
  int v47; // [esp+3Ch] [ebp-14h]
  int v48; // [esp+40h] [ebp-10h]
  DirectUI::Value *v49; // [esp+44h] [ebp-Ch] BYREF
  struct DirectUI::Value *v50; // [esp+48h] [ebp-8h] BYREF

  v38 = a3;
  v7 = this;
  v39 = a4;
  v40 = a5;
  *a6 = 0;
  v37 = a6;
  *a7 = 0;
  v44 = this;
  v45 = a2;
  v36 = a7;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a2);
  v42 = LayoutChildCount;
  Children = DirectUI::Element::GetChildren(&v49);
  LODWORD(v34) = *((_DWORD *)v7 + 4);
  v41 = Children;
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, (LPVOID)v34);
  LODWORD(v34) = 28 * LayoutChildCount;
  v11 = GetProcessHeap();
  v47 = 0;
  *((_DWORD *)v7 + 4) = HeapAlloc(v11, 8u, v34);
  v12 = 0;
  v46 = 0;
  if ( LayoutChildCount )
  {
    v48 = 0;
    do
    {
      ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v7, v45, v12, v41);
      Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v50);
      cx = (int *)DirectUI::Element::_UpdateDesiredSize(ChildFromLayoutIndex, v35, v38, v39).cx;
      v15 = *cx;
      v16 = cx[1];
      v17 = *((_DWORD *)v7 + 4);
      v18 = v48;
      *(_DWORD *)(v48 + v17) = v15;
      v19 = v18;
      v20 = v44;
      *(_DWORD *)(v19 + v17 + 4) = v16;
      v21 = (LONG *)(v19 + 8 + *((_DWORD *)v20 + 4));
      *v21 = Margin->left;
      Margin = (const struct tagRECT *)((char *)Margin + 4);
      *++v21 = Margin->left;
      Margin = (const struct tagRECT *)((char *)Margin + 4);
      *++v21 = Margin->left;
      v21[1] = Margin->top;
      v7 = v44;
      v22 = v48;
      v23 = *((_DWORD *)v44 + 4);
      if ( *(int *)(v48 + v23 + 4) <= 0 )
      {
        *(_DWORD *)(v48 + v23 + 12) = 0;
        *(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 8) = 0;
        *(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 20) = 0;
        *(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 16) = 0;
        v23 = *((_DWORD *)v7 + 4);
      }
      v24 = *((_DWORD *)v7 + 5);
      v25 = (_DWORD *)(v22 + v23);
      v26 = *(_DWORD *)(v22 + v23) + *(_DWORD *)(v22 + v23 + 8) + *(_DWORD *)(v22 + v23 + 16);
      if ( v24 <= v26 )
        v24 = v26;
      *((_DWORD *)v7 + 5) = v24;
      v27 = v25[3];
      v28 = v47;
      if ( v47 <= v27 )
      {
        v47 = v25[3];
        v28 = v27;
      }
      v29 = v28 + v25[1] + v25[5];
      v48 = v29;
      v30 = *v37;
      if ( *v37 <= v29 )
        v30 = v29;
      *v37 = v30;
      v47 = *(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 20);
      *(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 24) = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex) == 0;
      if ( !*(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 24) )
      {
        v31 = v36;
        v32 = *v36 + v48;
        v33 = v42 - 1;
        *v36 = v32;
        if ( v46 != v33 )
          *v31 = v32 - *(_DWORD *)(v22 + *((_DWORD *)v7 + 4) + 20);
      }
      DirectUI::Value::Release(v50);
      v12 = v46 + 1;
      v48 = v22 + 28;
      v46 = v12;
    }
    while ( v12 < v42 );
  }
  DirectUI::Value::Release(v49);
}
