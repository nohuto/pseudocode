/*
 * XREFs of ?_GetImageBytes@@YGJPBGPAPAXPAK@Z @ 0x69CAF508
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF3B4 (-_GetDefaultGuestPictureBytes@@YGJPAPAXPAKPAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF432 (-_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge _GetImageBytes@<eax>(
        HLOCAL *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        void **a4,
        unsigned int *a5)
{
  HANDLE FileW; // ebx
  void *FileSize; // eax
  int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  signed int v11; // eax
  bool v12; // sf
  unsigned int v14; // [esp+0h] [ebp-14h]
  void **v15; // [esp+4h] [ebp-10h]
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-8h] BYREF
  DWORD FileSizeHigh; // [esp+10h] [ebp-4h] BYREF

  FileW = CreateFileW(a2, 1u, 1u, 0, 3u, 0x80u, 0);
  if ( FileW != (HANDLE)-1 )
  {
    FileSizeHigh = 0;
    FileSize = (void *)GetFileSize(FileW, &FileSizeHigh);
    *(_DWORD *)a3 = FileSize;
    if ( FileSizeHigh || FileSize == (void *)-1 )
    {
      v8 = -2147023890;
      goto LABEL_14;
    }
    v8 = CTLocalAllocPolicy::Alloc(64, FileSize, a1, v14, v15);
    if ( v8 >= 0 )
    {
      if ( !ReadFile(FileW, *a1, *(_DWORD *)a3, &NumberOfBytesRead, 0) )
      {
        LocalFree(*a1);
        *a1 = 0;
        LastError = GetLastError();
        v8 = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          v8 = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( v10 )
          goto LABEL_14;
        goto LABEL_8;
      }
      if ( NumberOfBytesRead != *(_DWORD *)a3 )
      {
        LocalFree(*a1);
        *a1 = 0;
LABEL_8:
        v8 = -2147467259;
      }
    }
LABEL_14:
    CloseHandle(FileW);
    return v8;
  }
  v11 = GetLastError();
  v8 = v11;
  v12 = v11 < 0;
  if ( v11 > 0 )
  {
    v8 = (unsigned __int16)v11 | 0x80070000;
    v12 = 1;
  }
  if ( !v12 )
    return -2147467259;
  return v8;
}
