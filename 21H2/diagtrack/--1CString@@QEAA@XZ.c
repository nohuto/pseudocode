/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x18011E8E8
 * Callers:
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1802B8184 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1802B8196 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1802B81A8 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1802B81BA (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1802B81CC (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1802B81DE (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x1802B81F0 (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1802B828C (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1802B829E (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1802B82B0 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1802B838A (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1802B839C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1802B83AE (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1802C2A68 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CString::~CString(CString *this, const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  v3 = *(void **)this;
  if ( v3 )
  {
    operator delete(v3, a2);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
}
