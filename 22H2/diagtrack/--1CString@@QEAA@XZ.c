/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x18011ED38
 * Callers:
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1802B60C4 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1802B60D6 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1802B60E8 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1802B60FA (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1802B610C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1802B611E (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x1802B6130 (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1802B61CC (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1802B61DE (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1802B61F0 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1802B62CA (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1802B62DC (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1802B62EE (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1802C0AFE (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
