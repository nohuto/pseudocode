/*
 * XREFs of ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18006A5C8
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18006A0E8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18006D108 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180068D14 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18006A2E0 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

__int64 __fastcall CString::GetSystemDirectory2(CString *this)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  DWORD LastError; // eax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetSystemDirectoryW(Buffer, 0x40u) - 1 > 0x3F )
  {
    LastError = GetLastError();
    return ERROR_HR_FROM_WIN32(LastError);
  }
  else
  {
    result = CString::Copy(this, (const wchar_t *)Buffer);
    if ( (int)result >= 0 )
      return CString::Append(this, L"\\", v3, v4);
  }
  return result;
}
