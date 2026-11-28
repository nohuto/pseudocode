/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803237AC
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x180323360 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x18033A9B8 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803385F0 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this)
{
  COperationStatusTileRateChart::_Uninitialize(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x850);
  return this;
}
