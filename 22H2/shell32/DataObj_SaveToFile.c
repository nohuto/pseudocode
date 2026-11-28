/*
 * XREFs of DataObj_SaveToFile @ 0x180454AFC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C46E4 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x1804547C8 (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x18045492C (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18049D298 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5)
{
  struct IDataObject v6; // rax
  int v8; // ebx
  LONG v9; // r13d
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD v12; // r15d
  int v13; // eax
  int v14; // esi
  int v15; // eax
  HANDLE FileW; // rsi
  DWORD v17; // r12d
  const void *v18; // rax
  signed int LastError; // eax
  signed int v20; // eax
  DWORD dwFileAttributes; // esi
  HANDLE v22; // r12
  unsigned int DWORD; // eax
  const unsigned __int16 *v24; // r8
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  IStorage *ppstgOpen; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM hMem; // [rsp+58h] [rbp-A8h] BYREF
  IStream *ppstm; // [rsp+70h] [rbp-90h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF

  v6.lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  v8 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))v6.lpVtbl->GetData)(a1, a2, &hMem);
  if ( v8 >= 0 )
  {
    v9 = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v9 = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v12 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      v12 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    switch ( hMem.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v12, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v17 = *(_DWORD *)(a4 + 68);
          else
            v17 = GlobalSize(hMem.hBitmap);
          v18 = GlobalLock(hMem.hBitmap);
          if ( !WriteFile(FileW, v18, v17, (LPDWORD)&ppstm, 0LL) )
          {
            LastError = GetLastError();
            v8 = LastError;
            if ( LastError > 0 )
              v8 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(hMem.hBitmap);
          if ( (*(_DWORD *)a4 & 0x38) != 0 )
            SetFileTime(
              FileW,
              (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
              (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
              (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
          CloseHandle(FileW);
LABEL_36:
          if ( v8 >= 0 )
          {
LABEL_41:
            if ( hMem.tymed != 1 )
            {
              dwFileAttributes = 0;
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                v22 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
                if ( v22 != (HANDLE)-1LL )
                {
                  SetFileTime(
                    v22,
                    (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                    (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                    (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
                  if ( GetFileInformationByHandle(v22, &FileInformation) )
                    dwFileAttributes = FileInformation.dwFileAttributes;
                  CloseHandle(v22);
                }
              }
              if ( v12 )
                SetFileAttributesW(a3, v12 | dwFileAttributes);
            }
            DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_1806FF752, 0);
            if ( DWORD )
              AddZoneIdentifier(a3, DWORD, v24);
            SHChangeNotify(v9, 5u, a3, 0LL);
            SHChangeNotify(0x40000, 5u, a3, 0LL);
            goto LABEL_52;
          }
          DeleteFileW(a3);
          break;
        }
        v20 = GetLastError();
        v8 = v20;
        if ( v20 > 0 )
          v8 = (unsigned __int16)v20 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        v8 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v8 >= 0 )
        {
          ppstgOpen = 0LL;
          v9 = 0x2000;
          v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)hMem.hBitmap + 40LL))(
                  hMem.hBitmap,
                  0LL,
                  1LL,
                  &ppstgOpen);
          v8 = -2147024891;
          v14 = v13;
          if ( v13 != -2147024891 )
          {
            if ( v13 >= 0 )
              v14 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                      hMem.hBitmap,
                      0LL,
                      0LL,
                      0LL);
            if ( DataObj_ShouldCopyWithProgress(a1, hMem.pstm, a5) )
              v15 = SHCopyStreamWithProgress2(
                      hMem.pstm,
                      ppstm,
                      *(struct IUnknown **)a5,
                      *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                      *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                      dwFlagsAndAttributes);
            else
              v15 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap
                                                                                           + 56LL))(
                      hMem.hBitmap,
                      ppstm,
                      -1LL,
                      0LL,
                      0LL);
            v8 = v15;
            if ( v14 >= 0 )
              (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                hMem.hBitmap,
                ppstgOpen,
                0LL,
                0LL);
          }
          if ( v8 < 0 )
          {
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        break;
      case 8u:
        v8 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v8 < 0 )
          goto LABEL_52;
        v8 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)hMem.hBitmap + 56LL))(
               hMem.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
        goto LABEL_36;
    }
    if ( v8 >= 0 )
      goto LABEL_41;
LABEL_52:
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v8;
}
