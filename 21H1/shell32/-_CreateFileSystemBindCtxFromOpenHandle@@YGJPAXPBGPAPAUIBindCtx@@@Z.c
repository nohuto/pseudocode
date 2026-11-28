/*
 * XREFs of ?_CreateFileSystemBindCtxFromOpenHandle@@YGJPAXPBGPAPAUIBindCtx@@@Z @ 0x69C17175
 * Callers:
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z @ 0x69C170C8 (-_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetFastFileInformation@@YGJPAXPAU_FILE_NETWORK_OPEN_INFORMATION@@@Z @ 0x69C1408B (-GetFastFileInformation@@YGJPAXPAU_FILE_NETWORK_OPEN_INFORMATION@@@Z.c)
 */

int __userpurge _CreateFileSystemBindCtxFromOpenHandle@<eax>(
        unsigned __int16 *a1@<edx>,
        void *a2@<ecx>,
        LPBC *a3,
        const unsigned __int16 *a4,
        struct IBindCtx **a5)
{
  int result; // eax
  size_t v8; // [esp-4h] [ebp-2A4h]
  unsigned int v9; // [esp+0h] [ebp-2A0h]
  const struct _WIN32_FIND_DATAW *v10; // [esp+0h] [ebp-2A0h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-29Ch]
  struct IBindCtx **v12; // [esp+4h] [ebp-29Ch]
  FILETIME v13[5]; // [esp+10h] [ebp-290h] BYREF
  DWORD v14; // [esp+38h] [ebp-268h]
  DWORD v15; // [esp+3Ch] [ebp-264h]
  DWORD v16; // [esp+40h] [ebp-260h]
  struct _WIN32_FIND_DATAW v17; // [esp+48h] [ebp-258h] BYREF

  LODWORD(v8) = 556;
  *a3 = 0;
  memset(&v17.dwReserved0, 0, v8);
  result = GetFastFileInformation(a2, v13);
  if ( result >= 0 )
  {
    v17.dwFileAttributes = v16;
    v17.ftCreationTime = v13[0];
    v17.ftLastAccessTime = v13[1];
    v17.ftLastWriteTime = v13[2];
    v17.nFileSizeLow = v14;
    v17.nFileSizeHigh = v15;
    StringCchCopyW(260, (char *)v17.cFileName, a1, v9, v11);
    return _CreateFileSysBindCtx(&v17, 0, a3, v10, v12);
  }
  return result;
}
