/*
 * XREFs of ??1CMappingData@@QEAA@XZ @ 0x1804885C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x18048E2E8 (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

void __fastcall CMappingData::~CMappingData(CMappingData *this)
{
  CMappingData::_FreeData(this);
}
