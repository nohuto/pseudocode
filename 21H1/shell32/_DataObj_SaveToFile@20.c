/*
 * XREFs of _DataObj_SaveToFile@20 @ 0x69C0710A
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddZoneIdentifier@@YGJPBGK0@Z @ 0x69C06E99 (-AddZoneIdentifier@@YGJPBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YGHPAUIDataObject@@PAUIStream@@PBUPROGRESSINFO@@@Z @ 0x69C06F91 (-DataObj_ShouldCopyWithProgress@@YGHPAUIDataObject@@PAUIStream@@PBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x69C3C8DB (-SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE.c)
 */

int __fastcall DataObj_SaveToFile(CIDLDataObj *a1, unsigned int a2, const WCHAR *a3, int a4, DWORD a5)
{
  int v5; // edi
  const WCHAR *v6; // esi
  HANDLE FirstFileW; // eax
  DWORD FileAttributesW; // eax
  DWORD v9; // ecx
  int v10; // eax
  DWORD v11; // esi
  struct IStream *v12; // ecx
  int v13; // eax
  DWORD v14; // eax
  const void *v15; // eax
  signed int LastError; // eax
  signed int v17; // eax
  bool v18; // sf
  IStorage *v19; // ecx
  const unsigned __int16 *v20; // ecx
  DWORD v21; // edx
  union _ULARGE_INTEGER v23; // [esp+48h] [ebp-2DCh]
  DWORD v24; // [esp+48h] [ebp-2DCh]
  union _ULARGE_INTEGER v25; // [esp+50h] [ebp-2D4h]
  unsigned int v26; // [esp+54h] [ebp-2D0h]
  enum FILE_ERROR_CAUSE_ITEM *v27; // [esp+58h] [ebp-2CCh]
  const unsigned __int16 *v28; // [esp+58h] [ebp-2CCh]
  WCHAR *lpFileName; // [esp+60h] [ebp-2C4h]
  WCHAR *lpFileNamea; // [esp+60h] [ebp-2C4h]
  LONG wEventId; // [esp+68h] [ebp-2BCh]
  int v32; // [esp+6Ch] [ebp-2B8h]
  DWORD v33; // [esp+70h] [ebp-2B4h]
  IStorage *ppstgOpen; // [esp+78h] [ebp-2ACh] BYREF
  STGMEDIUM v36; // [esp+7Ch] [ebp-2A8h] BYREF
  DWORD NumberOfBytesWritten; // [esp+88h] [ebp-29Ch] BYREF
  unsigned int v38; // [esp+8Ch] [ebp-298h] BYREF
  int v39; // [esp+90h] [ebp-294h]
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [esp+98h] [ebp-28Ch] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+CCh] [ebp-258h] BYREF

  NumberOfBytesWritten = a5;
  memset(&v36, 0, sizeof(v36));
  v5 = (*(int (__thiscall **)(_DWORD, CIDLDataObj *, unsigned int, STGMEDIUM *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         a2,
         &v36);
  if ( v5 >= 0 )
  {
    v6 = a3;
    wEventId = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1 )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v9 = 0;
    v33 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
      v33 = v9;
    }
    switch ( v36.tymed )
    {
      case 1u:
        lpFileName = (WCHAR *)CreateFileW(a3, 0xC0000000, 3u, 0, 2u, v9, 0);
        if ( lpFileName != (WCHAR *)-1 )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v14 = *(_DWORD *)(a4 + 68);
          else
            v14 = GlobalSize(v36.hBitmap);
          v24 = v14;
          v15 = GlobalLock(v36.hBitmap);
          if ( !WriteFile(lpFileName, v15, v24, &NumberOfBytesWritten, 0) )
          {
            LastError = GetLastError();
            v5 = LastError;
            if ( LastError > 0 )
              v5 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(v36.hBitmap);
          if ( (*(_DWORD *)a4 & 0x38) != 0 )
            SetFileTime(
              lpFileName,
              (*(_DWORD *)a4 & 8) != 0 ? (const FILETIME *)(a4 + 40) : 0,
              (*(_DWORD *)a4 & 0x10) != 0 ? (const FILETIME *)(a4 + 48) : 0,
              (*(_DWORD *)a4 & 0x20) != 0 ? (const FILETIME *)(a4 + 56) : 0);
          CloseHandle(lpFileName);
LABEL_37:
          if ( v5 >= 0 )
          {
LABEL_43:
            if ( v36.tymed != 1 )
            {
              v19 = 0;
              ppstgOpen = 0;
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                lpFileNamea = (WCHAR *)CreateFileW(v6, 0x40000000u, 1u, 0, 3u, 0, 0);
                if ( lpFileNamea != (WCHAR *)-1 )
                {
                  SetFileTime(
                    lpFileNamea,
                    (*(_DWORD *)a4 & 8) != 0 ? (const FILETIME *)(a4 + 40) : 0,
                    (*(_DWORD *)a4 & 0x10) != 0 ? (const FILETIME *)(a4 + 48) : 0,
                    (*(_DWORD *)a4 & 0x20) != 0 ? (const FILETIME *)(a4 + 56) : 0);
                  if ( GetFileInformationByHandle(lpFileNamea, &FileInformation) )
                    ppstgOpen = (IStorage *)FileInformation.dwFileAttributes;
                  CloseHandle(lpFileNamea);
                }
                v19 = ppstgOpen;
              }
              if ( v33 )
                SetFileAttributesW(v6, v33 | (unsigned int)v19);
            }
            if ( DataObj_GetBlob(
                   word_69D4283A,
                   a1,
                   (struct IDataObject *)&NumberOfBytesWritten,
                   4u,
                   (void *)v25.HighPart,
                   (unsigned int)v27) >= 0 )
              v21 = NumberOfBytesWritten;
            else
              v21 = 0;
            if ( v21 )
              AddZoneIdentifier(v21, (int)v6, v20, v26, v28);
            SHChangeNotify(wEventId, 5u, v6, 0);
            SHChangeNotify(0x40000, 5u, v6, 0);
            goto LABEL_58;
          }
          DeleteFileW(v6);
          break;
        }
        v17 = GetLastError();
        v5 = v17;
        v18 = v17 < 0;
        if ( v17 <= 0 )
          goto LABEL_42;
        v5 = (unsigned __int16)v17 | 0x80070000;
        break;
      case 4u:
        ppstgOpen = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstgOpen);
        v5 = SHCreateStreamOnFileW(a3, 0x1021u, (IStream **)&ppstgOpen);
        if ( v5 >= 0 )
        {
          v38 = 0;
          v39 = 0;
          wEventId = 0x2000;
          v10 = (*(int (__thiscall **)(_DWORD, HBITMAP, _DWORD, _DWORD, int, unsigned int *))(*(_DWORD *)v36.hBitmap + 20))(
                  *(_DWORD *)(*(_DWORD *)v36.hBitmap + 20),
                  v36.hBitmap,
                  0,
                  0,
                  1,
                  &v38);
          v5 = -2147024891;
          v32 = v10;
          if ( v10 != -2147024891 )
          {
            if ( v10 >= 0 )
              v32 = (*(int (__thiscall **)(_DWORD, HBITMAP, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v36.hBitmap + 20))(
                      *(_DWORD *)(*(_DWORD *)v36.hBitmap + 20),
                      v36.hBitmap,
                      0,
                      0,
                      0,
                      0);
            v11 = NumberOfBytesWritten;
            if ( DataObj_ShouldCopyWithProgress(
                   (int)v36.hBitmap,
                   a1,
                   (struct IDataObject *)NumberOfBytesWritten,
                   (struct IStream *)v25.HighPart,
                   v27) )
            {
              v25.LowPart = *(_DWORD *)(v11 + 12);
              v23.HighPart = *(_DWORD *)(v11 + 8);
              v23.LowPart = *(_DWORD *)(v11 + 20);
              v13 = SHCopyStreamWithProgress2(
                      *(struct IStream **)v11,
                      v12,
                      *(struct IUnknown **)(v11 + 16),
                      v23,
                      v25,
                      v27);
            }
            else
            {
              v13 = (*(int (__thiscall **)(_DWORD, HBITMAP, IStorage *, int, int, _DWORD, _DWORD))(*(_DWORD *)v36.hBitmap
                                                                                                 + 28))(
                      *(_DWORD *)(*(_DWORD *)v36.hBitmap + 28),
                      v36.hBitmap,
                      ppstgOpen,
                      -1,
                      -1,
                      0,
                      0);
            }
            v5 = v13;
            if ( v32 >= 0 )
              (*(void (__thiscall **)(_DWORD, HBITMAP, unsigned int, int, _DWORD, _DWORD))(*(_DWORD *)v36.hBitmap + 20))(
                *(_DWORD *)(*(_DWORD *)v36.hBitmap + 20),
                v36.hBitmap,
                v38,
                v39,
                0,
                0);
          }
          if ( v5 >= 0 )
          {
            v6 = a3;
          }
          else
          {
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstgOpen);
            v6 = a3;
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstgOpen);
        break;
      case 8u:
        v5 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v5 < 0 )
          goto LABEL_58;
        v5 = (*(int (__thiscall **)(_DWORD, HBITMAP, _DWORD, _DWORD, _DWORD, IStorage *))(*(_DWORD *)v36.hBitmap + 28))(
               *(_DWORD *)(*(_DWORD *)v36.hBitmap + 28),
               v36.hBitmap,
               0,
               0,
               0,
               ppstgOpen);
        ((void (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, DWORD), IStorage *, int))ppstgOpen->Commit)(
          ppstgOpen->Commit,
          ppstgOpen,
          1);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStorage *))ppstgOpen->Release)(
          ppstgOpen->Release,
          ppstgOpen);
        v6 = a3;
        goto LABEL_37;
    }
    v18 = v5 < 0;
LABEL_42:
    if ( !v18 )
      goto LABEL_43;
LABEL_58:
    ReleaseStgMedium(&v36);
  }
  return v5;
}
