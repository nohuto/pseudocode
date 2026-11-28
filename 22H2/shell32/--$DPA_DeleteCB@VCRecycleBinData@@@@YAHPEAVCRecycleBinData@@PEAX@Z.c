/*
 * XREFs of ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x18049B730
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x18049B8F4 (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CRecycleBinData>(CRecycleBinData *p, void *pData)
{
  if ( p )
    CRecycleBinData::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
