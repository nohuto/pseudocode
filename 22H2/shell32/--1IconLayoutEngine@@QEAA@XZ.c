/*
 * XREFs of ??1IconLayoutEngine@@QEAA@XZ @ 0x18044C028
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x18044BCBC (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180037068 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x18044BF24 (--1DesktopIconLayoutDataModel@@QEAA@XZ.c)
 */

void __fastcall IconLayoutEngine::~IconLayoutEngine(IconLayoutEngine *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 256));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 31);
  v2 = *((_QWORD *)this + 29);
  if ( v2 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 26);
  if ( v3 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 25);
  if ( v4 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel((IconLayoutEngine *)((char *)this + 24));
  v5 = *(void **)this;
  *(_QWORD *)this = 0LL;
  if ( v5 )
    CZeroInitNew::operator delete(v5);
}
