/*
 * XREFs of ??_GCVolume@@QEAAPEAXI@Z @ 0x180371374
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800F9014 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180374240 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ??1CVolume@@QEAA@XZ @ 0x1800F8CA0 (--1CVolume@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CVolume *__fastcall CVolume::`scalar deleting destructor'(CVolume *this)
{
  CVolume::~CVolume(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xF0);
  return this;
}
