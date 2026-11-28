/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x180114A4C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180068990 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180069154 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069B00 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B460 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006BB2C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BEF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18006D2F8 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x18020A24C (--1OsInformation@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
