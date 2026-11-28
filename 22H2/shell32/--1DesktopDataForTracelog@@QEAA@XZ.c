/*
 * XREFs of ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18005D638
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180037B0C (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x180039968 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18005A544 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$3 @ 0x18015F2D2 (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$3.c)
 *     _DesktopData::WriteSerializedDataToTracelog_::_1_::dtor$0 @ 0x18015F357 (_DesktopData--WriteSerializedDataToTracelog_--_1_--dtor$0.c)
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$0 @ 0x18015FE2E (_DesktopData--GetDataForTracelog_--_1_--dtor$0.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1805A7288 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$5 @ 0x1805A73FE (_DesktopMatchInformation--LogPossibleDesktopMatch_--_1_--dtor$5.c)
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$11 @ 0x1805A740A (_DesktopMatchInformation--LogPossibleDesktopMatch_--_1_--dtor$11.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopDataForTracelog::~DesktopDataForTracelog(DesktopDataForTracelog *this)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rbx
  void *v6; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  v3 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    CZeroInitNew::operator delete(v3);
  v4 = (char *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(
      v4,
      8uLL,
      *((_QWORD *)v4 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v5, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v5 + 8));
  }
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
    CoTaskMemFree(v6);
  if ( *(_QWORD *)this )
    CoTaskMemFree(*(LPVOID *)this);
}
