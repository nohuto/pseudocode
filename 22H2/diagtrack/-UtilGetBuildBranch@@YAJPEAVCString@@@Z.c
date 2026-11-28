/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x18006BB2C
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069B00 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18006BEF4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A848 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     WPP_SF_D @ 0x18006C3E4 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180114A4C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall UtilGetBuildBranch(struct CString *this)
{
  int String; // ebx

  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildBranch",
             word_1802F2BE8,
             this,
             0,
             1);
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        221LL,
        &WPP_9fc36b9b5a8635e498a5083c355dc167_Traceguids,
        (unsigned int)String);
    CString::UnInitialize(this, 0);
  }
  return (unsigned int)String;
}
