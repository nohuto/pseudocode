/*
 * XREFs of ?_Uninitialize@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B377
 * Callers:
 *     ??_GCOperationStatusTileRateChart@@QAEPAXI@Z @ 0x69B1BE87 (--_GCOperationStatusTileRateChart@@QAEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GCFilterSmoother@@QAEPAXI@Z @ 0x69B1BD79 (--_GCFilterSmoother@@QAEPAXI@Z.c)
 *     ??_GSimpleTimer@DirectUI@@QAEPAXI@Z @ 0x69B1C1C8 (--_GSimpleTimer@DirectUI@@QAEPAXI@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 */

void __thiscall COperationStatusTileRateChart::_Uninitialize(COperationStatusTileRateChart *this)
{
  void **v2; // ecx
  void *v3; // eax
  void *v4; // eax
  CFilterSmoother *v5; // ecx
  void *v6; // eax

  if ( *((_DWORD *)this + 500) )
  {
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    v2 = (void **)*((_DWORD *)this + 500);
    if ( v2 )
      DirectUI::SimpleTimer::`scalar deleting destructor'(v2, *((_DWORD *)this + 500));
  }
  *((_DWORD *)this + 500) = 0;
  if ( *((_DWORD *)this + 5) )
  {
    DeleteObject(*((HGDIOBJ *)this + 5));
    *((_DWORD *)this + 5) = 0;
  }
  if ( *((_DWORD *)this + 38) )
  {
    CvCloseDataSource(*((_DWORD *)this + 38));
    *((_DWORD *)this + 38) = 0;
  }
  if ( *((_DWORD *)this + 39) )
  {
    CvCloseDataSource(*((_DWORD *)this + 39));
    *((_DWORD *)this + 39) = 0;
  }
  if ( *((_DWORD *)this + 40) )
  {
    CvCloseDataSource(*((_DWORD *)this + 40));
    *((_DWORD *)this + 40) = 0;
  }
  if ( *((_DWORD *)this + 355) )
    CloseThemeData(*((HTHEME *)this + 355));
  if ( *((_DWORD *)this + 356) )
    CloseThemeData(*((HTHEME *)this + 356));
  v3 = (void *)*((_DWORD *)this + 505);
  if ( v3 )
  {
    operator delete(v3);
    *((_DWORD *)this + 505) = 0;
  }
  v4 = (void *)*((_DWORD *)this + 506);
  if ( v4 )
  {
    operator delete(v4);
    *((_DWORD *)this + 506) = 0;
  }
  v5 = (CFilterSmoother *)*((_DWORD *)this + 510);
  if ( v5 )
  {
    CFilterSmoother::`scalar deleting destructor'(v5, *((_DWORD *)this + 510));
    *((_DWORD *)this + 510) = 0;
  }
  v6 = (void *)*((_DWORD *)this + 511);
  if ( v6 )
  {
    operator delete(v6);
    *((_DWORD *)this + 511) = 0;
  }
  if ( *((_DWORD *)this + 492) )
  {
    DeleteObject(*((HGDIOBJ *)this + 492));
    *((_DWORD *)this + 492) = 0;
  }
}
