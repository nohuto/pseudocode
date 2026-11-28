/*
 * XREFs of ?Resume@CDecodeStream@@QAEJH@Z @ 0x698A6A11
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?Read@CDecodeStream@@UAGJPAXKPAK@Z @ 0x698A6970 (-Read@CDecodeStream@@UAGJPAXKPAK@Z.c)
 *     ?Seek@CDecodeStream@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z @ 0x698A69C0 (-Seek@CDecodeStream@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CDecodeStream::Resume@<eax>(CDecodeStream *this@<ecx>, int a2@<esi>, int a3)
{
  int result; // eax
  LPSTREAM *v5; // edi
  int StreamOnHGlobal; // esi
  HANDLE FileW; // eax
  HGLOBAL v8; // eax
  void *v9; // ebx
  void *v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  SIZE_T v13; // [esp-8h] [ebp-28h]
  DWORD nNumberOfBytesToRead; // [esp+8h] [ebp-18h]
  HANDLE hFile; // [esp+Ch] [ebp-14h]
  DWORD NumberOfBytesRead; // [esp+10h] [ebp-10h] BYREF
  LARGE_INTEGER FileSize; // [esp+14h] [ebp-Ch] BYREF

  result = 0;
  v5 = (LPSTREAM *)((char *)this + 4);
  if ( !*((_DWORD *)this + 1) )
  {
    if ( a3 )
      *((_DWORD *)this + 136) = 0;
    HIDWORD(v13) = a2;
    if ( !*((_WORD *)this + 12) )
      return -2147467259;
    if ( PathIsURLW((LPCWSTR)this + 12) )
      return -2147467263;
    if ( a3 )
    {
      StreamOnHGlobal = 0;
      FileW = CreateFileW((LPCWSTR)this + 12, 0x80000000, 1u, 0, 3u, 0, 0);
      hFile = FileW;
      if ( FileW == (HANDLE)-1 )
        goto LABEL_9;
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        if ( !FileSize.HighPart )
        {
          LODWORD(v13) = FileSize.LowPart;
          nNumberOfBytesToRead = FileSize.LowPart;
          v8 = GlobalAlloc(0x42u, v13);
          v9 = v8;
          if ( v8 )
          {
            v10 = GlobalLock(v8);
            if ( v10 )
            {
              if ( ReadFile(hFile, v10, nNumberOfBytesToRead, &NumberOfBytesRead, 0) )
              {
                GlobalUnlock(v9);
                StreamOnHGlobal = CreateStreamOnHGlobal(v9, 1, v5);
              }
              else
              {
                GlobalUnlock(v9);
              }
            }
            if ( !*v5 )
              GlobalFree(v9);
          }
        }
      }
      CloseHandle(hFile);
      goto LABEL_25;
    }
    StreamOnHGlobal = SHCreateStreamOnFileEx((LPCWSTR)this + 12, 0x40u, 0, 0, 0, v5);
    if ( StreamOnHGlobal >= 0 )
    {
      StreamOnHGlobal = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), LPSTREAM, _DWORD, _DWORD, _DWORD, _DWORD))(*v5)->Seek)(
                          (*v5)->Seek,
                          *v5,
                          *((_DWORD *)this + 4),
                          *((_DWORD *)this + 5),
                          0,
                          0);
      if ( StreamOnHGlobal >= 0 )
      {
LABEL_9:
        if ( *v5 )
          return StreamOnHGlobal;
        LastError = GetLastError();
        StreamOnHGlobal = LastError;
        v12 = LastError < 0;
        if ( LastError > 0 )
        {
          StreamOnHGlobal = (unsigned __int16)LastError | 0x80070000;
          v12 = 1;
        }
        if ( v12 )
          return StreamOnHGlobal;
        return -2147467259;
      }
      SafeRelease<IFolderFilter>(v5);
LABEL_25:
      if ( StreamOnHGlobal < 0 )
        return StreamOnHGlobal;
      goto LABEL_9;
    }
    return StreamOnHGlobal;
  }
  return result;
}
