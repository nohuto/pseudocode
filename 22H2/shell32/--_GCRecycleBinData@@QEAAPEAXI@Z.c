/*
 * XREFs of ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x18049B8F4
 * Callers:
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x18049B730 (--$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x18049BFDC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRecycleBinData *__fastcall CRecycleBinData::`scalar deleting destructor'(CRecycleBinData *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
