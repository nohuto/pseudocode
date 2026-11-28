/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x1801145FC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800687A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180068F64 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006B93C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BD04 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18006D108 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x18020B34C (--1OsInformation@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CString::UnInitialize(void **this, const struct std::nothrow_t *a2)
{
  int v2; // edi

  v2 = (int)a2;
  if ( *this )
  {
    if ( (_DWORD)a2 )
    {
      operator delete(*this, a2);
      *this = 0LL;
    }
    else
    {
      *(_WORD *)*this = 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
    *((_DWORD *)this + 2) = 0;
}
