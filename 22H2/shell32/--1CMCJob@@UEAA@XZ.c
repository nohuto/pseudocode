/*
 * XREFs of ??1CMCJob@@UEAA@XZ @ 0x18049D704
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x18049D6B0 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18049D738 (--1CMCSearchJob@@UEAA@XZ.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18049DD8C (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMCJob::~CMCJob(CMCJob *this)
{
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  *(_QWORD *)this = &CJobInfo::`vftable';
  g_cMCObjects -= 2;
  CJobInfo::Destroy(this);
}
