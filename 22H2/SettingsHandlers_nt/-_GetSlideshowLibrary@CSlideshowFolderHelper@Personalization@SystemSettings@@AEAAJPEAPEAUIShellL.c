/*
 * XREFs of ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x18012DB98
 * Callers:
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x18012C450 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18012C828 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHLoadLibraryFromParsingName @ 0x18012DF94 (SHLoadLibraryFromParsingName.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPVOID *a2)
{
  signed int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  LPVOID v8; // rcx
  DWORD LastError; // eax
  LPVOID v10; // rdi
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR PathName[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  memset_0(PathName, 0, 0x208uLL);
  memset_0(Buffer, 0, 0x208uLL);
  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v4 < 0 )
    goto LABEL_17;
  v5 = (_QWORD *)((char *)this + 696);
  if ( *((_QWORD *)this + 90) >= 8uLL )
    v5 = (_QWORD *)*v5;
  v4 = StringCchPrintfW((wchar_t *)PathName, 260LL, L"%s\\%s", ppszPath, v5);
  if ( v4 >= 0 )
    v4 = StringCchPrintfW(Buffer, 260LL, L"%s\\%s", PathName, L"Slideshow.library-ms");
  CoTaskMemFree(ppszPath);
  if ( v4 < 0 )
    goto LABEL_17;
  v4 = SHLoadLibraryFromParsingName(Buffer, v6, v7, &ppv);
  if ( v4 >= 0 )
    goto LABEL_8;
  v4 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
  if ( v4 < 0 )
    goto LABEL_17;
  if ( !CreateDirectoryW(PathName, 0LL) )
  {
    LastError = GetLastError();
    v4 = LastError != 183 ? 0x80004005 : 0;
    if ( LastError != 183 )
      goto LABEL_17;
  }
  v10 = ppv;
  v4 = SHCreateItemFromParsingName(PathName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, void *, const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)v10 + 144LL))(
           v10,
           v14,
           L"Slideshow",
           0LL,
           &v15);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v4 >= 0 )
  {
LABEL_8:
    v8 = 0LL;
    *a2 = ppv;
  }
  else
  {
LABEL_17:
    v8 = ppv;
  }
  ppv = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}
