/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x699021FC
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z @ 0x69901F60 (-s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AAEXPAUPROGRESS_DATA@@@Z @ 0x698F25AD (-_IncrementOnTimer@CBrowserProgressAggregator@@AAEXPAUPROGRESS_DATA@@@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UAGJXZ @ 0x69902690 (-Reset@CBrowserProgressAggregator@@UAGJXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

void __thiscall CBrowserProgressAggregator::_UpdateTarget(int this, _DWORD *a2, _DWORD *a3)
{
  int v4; // edi
  int i; // ebx
  struct _DSA *v6; // ecx
  int v7; // eax
  struct PROGRESS_DATA *ItemPtr; // eax
  CBrowserProgressAggregator *v9; // ecx
  int j; // ebx
  struct _DSA *v11; // eax
  int v12; // ecx
  _DWORD *v13; // eax
  _DWORD *v14; // edx
  unsigned int v15; // ecx
  double v16; // st6
  unsigned int v17; // eax
  unsigned int v18; // ecx
  double v19; // st6
  double v20; // st5
  double v21; // st6
  double v22; // st4
  double v23; // st3
  double v24; // st6
  double v25; // st6
  int v26; // ecx
  int v27; // ecx
  int *v28; // eax
  int v29; // ecx
  WPARAM X; // [esp+0h] [ebp-30h]
  LPARAM v31; // [esp+8h] [ebp-28h]
  float v32; // [esp+14h] [ebp-1Ch]
  float v33; // [esp+14h] [ebp-1Ch]
  float v34; // [esp+14h] [ebp-1Ch]
  float v35; // [esp+18h] [ebp-18h]
  float v36; // [esp+18h] [ebp-18h]
  float v37; // [esp+18h] [ebp-18h]
  float v38; // [esp+18h] [ebp-18h]
  float v39; // [esp+18h] [ebp-18h]
  float v40; // [esp+18h] [ebp-18h]
  float v41; // [esp+18h] [ebp-18h]
  float v42; // [esp+1Ch] [ebp-14h]
  float v43; // [esp+1Ch] [ebp-14h]
  float v44; // [esp+1Ch] [ebp-14h]
  float v45; // [esp+1Ch] [ebp-14h]
  float v46; // [esp+1Ch] [ebp-14h]
  float v47; // [esp+1Ch] [ebp-14h]
  float v48; // [esp+20h] [ebp-10h]
  float v49; // [esp+20h] [ebp-10h]
  DWORD TickCount; // [esp+24h] [ebp-Ch]
  int v51; // [esp+28h] [ebp-8h]
  CBrowserProgressAggregator *v52; // [esp+2Ch] [ebp-4h]

  v4 = 0;
  if ( !*(_DWORD *)(this + 60) )
  {
    if ( *(_DWORD *)(this + 52) )
      return;
    v52 = 0;
    v51 = 0;
    TickCount = GetTickCount();
    for ( i = 0; ; ++i )
    {
      v6 = *(struct _DSA **)(this + 72);
      if ( v6 )
      {
        v7 = *(_DWORD *)v6;
      }
      else
      {
        v7 = 0;
        v6 = 0;
      }
      if ( i >= v7 )
        break;
      ItemPtr = (struct PROGRESS_DATA *)g_pfn_DSA_GetItemPtr(v6, i);
      if ( TickCount - *((_DWORD *)ItemPtr + 12) >= 0x5DC )
      {
        v51 += *((_DWORD *)ItemPtr + 6);
        v9 = (CBrowserProgressAggregator *)((char *)v52 + *((_DWORD *)ItemPtr + 5));
        v52 = v9;
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v9, ItemPtr);
      }
    }
    for ( j = 0; ; ++j )
    {
      v11 = *(struct _DSA **)(this + 72);
      if ( v11 )
      {
        v12 = *(_DWORD *)v11;
      }
      else
      {
        v12 = 0;
        v11 = 0;
      }
      if ( j >= v12 )
        break;
      v13 = g_pfn_DSA_GetItemPtr(v11, j);
      v14 = v13;
      if ( TickCount - v13[12] >= 0x5DC )
      {
        v15 = v13[9];
        v42 = 0.0;
        if ( v15 )
        {
          v35 = (float)(unsigned int)v13[8];
          v16 = v35;
          v36 = (float)v15;
          v42 = v16 / v36;
        }
        v17 = v13[6];
        v18 = v14[5];
        v48 = 0.0;
        if ( v17 )
        {
          v37 = (float)v17;
          v49 = v37;
          v38 = (float)v18;
          v19 = v49;
          v48 = v38 / v49;
          v39 = v19;
        }
        else
        {
          v39 = 0.0;
        }
        v20 = v42;
        if ( v42 < (double)v48 )
        {
          v21 = v39;
          v43 = (v48 - v20) * v39;
          v40 = 0.0;
          v22 = v43;
          if ( v43 > 0.0 )
          {
            v44 = (float)(v51 + v18 - (unsigned int)v52);
            v23 = v21;
            v24 = v44;
            v45 = v20 * v23;
            v46 = v24 - v45;
            v25 = v46;
            if ( v46 > 0.0 && v25 >= v22 )
              v40 = v22 / v25;
          }
          v47 = 1.0 - *(float *)(this + 76);
          v41 = v47 * (1.0 - v40);
          *(float *)(this + 76) = 1.0 - v41;
          v17 = v14[6];
          v18 = v14[5];
        }
        v14[9] = v17;
        v14[8] = v18;
      }
    }
  }
  v26 = *(_DWORD *)(this + 88);
  *(_DWORD *)(this + 88) = 0;
  *a2 = v26;
  v27 = *(_DWORD *)(this + 84);
  *(_DWORD *)(this + 84) = 0;
  *a3 = v27;
  v28 = *(int **)(this + 72);
  if ( v28 )
    v29 = *v28;
  else
    v29 = 0;
  if ( !v29 || *(_DWORD *)(this + 60) )
  {
    if ( *(_DWORD *)(this + 64) )
    {
      PostMessageW(*(HWND *)(this + 64), *(_DWORD *)(this + 68), 0x271000002710uLL, v31);
      v28 = *(int **)(this + 72);
    }
    if ( v28 )
      v4 = *v28;
    if ( !v4 )
      CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(this + 4));
  }
  else
  {
    v32 = (float)MulDiv(10000, 99, 100);
    v33 = v32 * *(float *)(this + 76);
    v34 = _o_floor(v33);
    if ( *(_DWORD *)(this + 64) )
    {
      HIDWORD(X) = 10000;
      LODWORD(X) = (int)v34;
      PostMessageW(*(HWND *)(this + 64), *(_DWORD *)(this + 68), X, v31);
    }
  }
}
