/*
 * XREFs of ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x1804A62B0
 * Callers:
 *     ??_ECFolderThumbnail@@WGI@EAAPEAXI@Z @ 0x18015B6B0 (--_ECFolderThumbnail@@WGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18006CB40 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CFolderThumbnail *__fastcall CFolderThumbnail::`vector deleting destructor'(CFolderThumbnail *this, char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v4 = (void *)*((_QWORD *)this + 21);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 20);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  CoTaskMemFree(v6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 15);
  *((_QWORD *)this + 13) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 14);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
