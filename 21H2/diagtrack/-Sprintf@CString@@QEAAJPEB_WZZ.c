/*
 * XREFs of ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18006AB80
 * Callers:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180068C8C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069910 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18006AAF8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x18006C0CC (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 * Callees:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x18006ABE4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     WPP_SF_ @ 0x18006C1C8 (WPP_SF_.c)
 */

__int64 CString::Sprintf(CString *this, const wchar_t *a2, ...)
{
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+40h] [rbp+18h]
  __int64 v5; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v3 = va_arg(va1, _QWORD);
  v5 = va_arg(va1, _QWORD);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v5);
  return 2147942487LL;
}
