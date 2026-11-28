/*
 * XREFs of ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180124594
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802300E4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconCache::_IsCaseSensitiveFolder(CIconCache *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  int FileInformation; // [rsp+40h] [rbp-28h] BYREF
  HANDLE v6; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  FileW = CreateFileW(a2, 0x80u, 1u, 0LL, 3u, 0x2000000u, 0LL);
  v6 = FileW;
  if ( FileW != (HANDLE)-1LL && GetFileInformationByHandleEx(FileW, FileCaseSensitiveInfo, &FileInformation, 4u) )
    v2 = FileInformation & 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v6);
  return v2;
}
