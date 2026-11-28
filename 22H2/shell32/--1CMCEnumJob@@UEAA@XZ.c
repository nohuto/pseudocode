/*
 * XREFs of ??1CMCEnumJob@@UEAA@XZ @ 0x18049D6B0
 * Callers:
 *     ??_GCMCEnumJob@@UEAAPEAXI@Z @ 0x18049D900 (--_GCMCEnumJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18049DE60 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 */

void __fastcall CMCEnumJob::~CMCEnumJob(CMCEnumJob *this)
{
  --g_cMCObjects;
  *(_QWORD *)this = &CMCEnumJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 6) = &CMCEnumJob::`vftable';
  MCENUMRESULTS::Destroy((CMCEnumJob *)((char *)this + 64));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 7);
  CMCJob::~CMCJob(this);
}
