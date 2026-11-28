/*
 * XREFs of ?PathResolveReparsePoints@@YGJPBGPAGI@Z @ 0x69ADFEF0
 * Callers:
 *     ?PathGetVolumeRoot@@YGJPBGPAGI@Z @ 0x6991B72C (-PathGetVolumeRoot@@YGJPBGPAGI@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge PathResolveReparsePoints@<eax>(
        WCHAR *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  HANDLE FileW; // ebx
  signed int v9; // eax
  bool v10; // sf
  unsigned __int16 *v11; // edi
  signed int LastError; // eax
  bool v13; // sf
  unsigned int v15; // ebx
  int v16; // esi
  WCHAR *v17; // esi
  unsigned int v18; // ebx
  WCHAR *v19; // ebx
  HRESULT v20; // eax
  size_t v21; // [esp-8h] [ebp-4A0h]
  size_t v22; // [esp-4h] [ebp-49Ch]
  size_t v23; // [esp-4h] [ebp-49Ch]
  unsigned int v24; // [esp+0h] [ebp-498h]
  const unsigned __int16 *v25; // [esp+0h] [ebp-498h]
  unsigned int v26; // [esp+0h] [ebp-498h]
  const WCHAR *v27; // [esp+0h] [ebp-498h]
  const unsigned __int16 *v28; // [esp+4h] [ebp-494h]
  unsigned __int16 *v29; // [esp+4h] [ebp-494h]
  unsigned int v30; // [esp+4h] [ebp-494h]
  const unsigned __int16 *v31; // [esp+4h] [ebp-494h]
  HANDLE v32; // [esp+Ch] [ebp-48Ch]
  LPVOID lpOutBuffer; // [esp+14h] [ebp-484h] BYREF
  PWSTR v35; // [esp+18h] [ebp-480h]
  DWORD BytesReturned; // [esp+1Ch] [ebp-47Ch] BYREF
  char v37; // [esp+20h] [ebp-478h] BYREF
  WCHAR pszPath[260]; // [esp+228h] [ebp-270h] BYREF
  WCHAR szVolumeName[50]; // [esp+430h] [ebp-68h] BYREF

  v35 = a1;
  if ( StringCchCopyW(260, (char *)pszPath, a2, v24, v28) >= 0 )
  {
    LODWORD(v22) = 260;
    if ( PathCchAddBackslash(pszPath, v22) >= 0 )
    {
      if ( GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x32u) )
      {
        v7 = StringCchCopyW(260, (char *)a1, a2, HIDWORD(v22), v29);
        if ( v7 >= 0 )
          return 1;
        return v7;
      }
    }
  }
  FileW = CreateFileW(a2, 8u, 7u, 0, 3u, 0x2200000u, 0);
  v32 = FileW;
  if ( FileW != (HANDLE)-1 )
  {
    v7 = CTLocalAllocPolicy::Alloc(64, (void *)0x4000, &lpOutBuffer, HIDWORD(v22), (void **)v29);
    if ( v7 < 0 )
    {
LABEL_18:
      CloseHandle(FileW);
      return v7;
    }
    BytesReturned = 0;
    v11 = (unsigned __int16 *)lpOutBuffer;
    if ( !DeviceIoControl(FileW, 0x900A8u, 0, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0) )
    {
      LastError = GetLastError();
      v7 = LastError;
      v13 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v13 = 1;
      }
      if ( v13 )
        goto LABEL_17;
      goto LABEL_16;
    }
    if ( *(_DWORD *)v11 == -1610612733 )
    {
      v15 = v11[5];
      v16 = (v11[4] >> 1) + 8;
    }
    else
    {
      if ( *(_DWORD *)v11 != -1610612724 )
        goto LABEL_16;
      v15 = v11[7];
      v16 = (v11[6] >> 1) + 10;
    }
    v17 = &v11[v16];
    v18 = v15 >> 1;
    if ( v17 )
    {
      if ( !StrCmpNCW(v17, L"\\??\\", 4) )
        v17 += 4;
      if ( PathIsRelativeW(v17) )
      {
        v7 = StringCchCopyNW(v17, v18, v25, v30);
        if ( v7 < 0 )
          goto LABEL_17;
        v19 = v35;
        v7 = StringCchCopyW(260, (char *)v35, a2, v26, v31);
        if ( v7 < 0 )
          goto LABEL_17;
        LODWORD(v23) = 260;
        v7 = PathCchRemoveFileSpec(v19, v23);
        if ( v7 < 0 )
          goto LABEL_17;
        HIDWORD(v21) = &v37;
        LODWORD(v21) = 260;
        v20 = PathCchAppend(v19, v21, v27);
      }
      else
      {
        v20 = StringCchCopyNW(v17, v18, v25, v30);
      }
      v7 = v20;
LABEL_17:
      LocalFree(v11);
      FileW = v32;
      goto LABEL_18;
    }
LABEL_16:
    v7 = -2147467259;
    goto LABEL_17;
  }
  v9 = GetLastError();
  v7 = v9;
  v10 = v9 < 0;
  if ( v9 > 0 )
  {
    v7 = (unsigned __int16)v9 | 0x80070000;
    v10 = 1;
  }
  if ( !v10 )
    return -2147467259;
  return v7;
}
