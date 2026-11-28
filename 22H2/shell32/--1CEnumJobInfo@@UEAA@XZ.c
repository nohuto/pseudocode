/*
 * XREFs of ??1CEnumJobInfo@@UEAA@XZ @ 0x18049D688
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18049D7A8 (--1CMultiComplete@@AEAA@XZ.c)
 *     ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x18049D870 (--_GCEnumJobInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18049DD8C (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

void __fastcall CEnumJobInfo::~CEnumJobInfo(CEnumJobInfo *this)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
}
