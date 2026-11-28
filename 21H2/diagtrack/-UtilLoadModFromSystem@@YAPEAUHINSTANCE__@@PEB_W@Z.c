/*
 * XREFs of ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18006D108
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18006CDEC (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18006A2E0 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18006A5C8 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801145FC (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HINSTANCE __fastcall UtilLoadModFromSystem(const wchar_t *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  const struct std::nothrow_t *v3; // rdx
  HMODULE Library; // rdi
  LPCWSTR lpLibFileName; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+2Ch] [rbp-Ch]

  lpLibFileName = 0LL;
  v8 = 0;
  v7 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName) < 0
    || (int)CString::Append((CString *)&lpLibFileName, (const wchar_t *)L"ntdll.dll", v1, v2) < 0 )
  {
    CString::UnInitialize((CString *)&lpLibFileName, 1);
    return 0LL;
  }
  else
  {
    Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
    if ( lpLibFileName )
      operator delete((void *)lpLibFileName, v3);
    return Library;
  }
}
