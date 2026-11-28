/*
 * XREFs of ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803385F0
 * Callers:
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803237AC (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x1803235F4 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x180323B60 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803385CC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_Uninitialize(COperationStatusTileRateChart *this)
{
  void **v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  CFilterSmoother *v11; // rcx
  void *v12; // rcx

  if ( *((_QWORD *)this + 257) )
  {
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    v2 = (void **)*((_QWORD *)this + 257);
    if ( v2 )
      DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
  }
  *((_QWORD *)this + 257) = 0LL;
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = *((_QWORD *)this + 22);
  if ( v4 )
  {
    CvCloseDataSource(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    CvCloseDataSource(v5);
    *((_QWORD *)this + 23) = 0LL;
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    CvCloseDataSource(v6);
    *((_QWORD *)this + 24) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 183);
  if ( v7 )
    CloseThemeData(v7);
  v8 = (void *)*((_QWORD *)this + 184);
  if ( v8 )
    CloseThemeData(v8);
  v9 = (void *)*((_QWORD *)this + 261);
  if ( v9 )
  {
    CZeroInitNew::operator delete(v9, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 261) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 262);
  if ( v10 )
  {
    CZeroInitNew::operator delete(v10, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 262) = 0LL;
  }
  v11 = (CFilterSmoother *)*((_QWORD *)this + 264);
  if ( v11 )
  {
    CFilterSmoother::`scalar deleting destructor'(v11);
    *((_QWORD *)this + 264) = 0LL;
  }
  v12 = (void *)*((_QWORD *)this + 265);
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12, (const struct std::nothrow_t *)0x68);
    *((_QWORD *)this + 265) = 0LL;
  }
  COperationStatusTileRateChart::_DeleteChartSnapshot(this);
}
