/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C46E4
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1804C5DF0 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x1804C6238 (TransferFileContents.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800406F4 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18021E9F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x18023060C (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803AFC90 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     DataObj_SaveToFile @ 0x180454AFC (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1804C4594 (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C5174 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804C52A0 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804C54F4 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804C5780 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804C58E0 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1804C5A10 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804C5A34 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1804C61FC (EdpIsExcludedFromAutomaticEncryption.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  struct IProgressDialog *v2; // rax
  IUnknown *v3; // rdi
  int v4; // eax
  signed int DescriptorWithNameCleanup; // r14d
  HCURSOR CursorW; // rax
  int v7; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  int v9; // eax
  __int64 v10; // rbx
  char *v11; // rax
  unsigned int v12; // r12d
  unsigned __int64 v13; // r13
  BOOL v14; // r15d
  unsigned __int16 *v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  UINT v19; // edx
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r8
  const char *v22; // r9
  DWORD FileAttributesW; // r15d
  DWORD dwFileAttributes; // r15d
  int v25; // eax
  unsigned __int64 v26; // r15
  int v27; // eax
  WCHAR *v28; // rcx
  HGLOBAL v29; // rcx
  int v31; // [rsp+38h] [rbp-D0h]
  int v32; // [rsp+3Ch] [rbp-CCh]
  unsigned __int64 TotalFileSize; // [rsp+40h] [rbp-C8h]
  BOOL v34; // [rsp+48h] [rbp-C0h]
  int v35[4]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v38; // [rsp+70h] [rbp-98h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  HCURSOR hCursor; // [rsp+80h] [rbp-88h]
  HGLOBAL v41[2]; // [rsp+88h] [rbp-80h] BYREF
  HGLOBAL v42[2]; // [rsp+98h] [rbp-70h]
  __int128 v43; // [rsp+A8h] [rbp-60h]
  HWND phwnd; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *v45; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v47; // [rsp+D0h] [rbp-38h]
  int v48; // [rsp+D8h] [rbp-30h]
  struct IFolderView2 *v49; // [rsp+E0h] [rbp-28h] BYREF
  struct tagSTGMEDIUM hMem; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v51; // [rsp+100h] [rbp-8h] BYREF
  __int64 v52; // [rsp+108h] [rbp+0h]
  int v53; // [rsp+110h] [rbp+8h]
  int v54; // [rsp+114h] [rbp+Ch]
  int v55; // [rsp+118h] [rbp+10h]
  int v56; // [rsp+120h] [rbp+18h] BYREF
  LPCWSTR lpFileName; // [rsp+128h] [rbp+20h] BYREF
  STGMEDIUM v58; // [rsp+130h] [rbp+28h] BYREF
  __int128 v59; // [rsp+148h] [rbp+40h]
  int v60; // [rsp+158h] [rbp+50h]
  int v61; // [rsp+15Ch] [rbp+54h]
  int v62; // [rsp+160h] [rbp+58h]
  struct _FILEDESCRIPTORW v63; // [rsp+168h] [rbp+60h] BYREF
  WCHAR Buffer[264]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  TotalFileSize = 0LL;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  v2 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  v3 = (IUnknown *)v2;
  *(_QWORD *)v35 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v2->lpVtbl->SetAnimation)(
      v2,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v3->lpVtbl[3].AddRef)(v3, 2LL, Buffer, 0LL, 0LL);
  }
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v49);
  v4 = *((_DWORD *)this + 12);
  v59 = 0LL;
  v60 = 1;
  v61 = v4;
  v62 = 1;
  memset(&v58, 0, sizeof(v58));
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize(
                                (CFileGroupDescriptorReader *)&v58,
                                *((struct IDataObject **)this + 4));
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v31 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v3 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v58);
      v36 = TotalFileSize;
      if ( (_QWORD)v59 )
        v7 = *(_DWORD *)(v59 + 4);
      else
        v7 = *(_DWORD *)(*((_QWORD *)&v59 + 1) + 4LL);
      lpVtbl = v3->lpVtbl;
      if ( (v7 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v3, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v3);
        ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
        v3 = 0LL;
        *(_QWORD *)v35 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v3, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)v41 = 0LL;
    *(_OWORD *)v42 = 0LL;
    v43 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v51 = word_1806FF720;
    v52 = 0LL;
    v53 = 1;
    v54 = -1;
    v55 = 1;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, struct tagSTGMEDIUM *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           &v51,
           &hMem);
    v10 = v9;
    v56 = v9;
    if ( v9 >= 0 )
    {
      v11 = (char *)GlobalLock(hMem.hBitmap);
      *((_QWORD *)this + 14) = v11;
      if ( v11 )
        *((_QWORD *)this + 14) = v11 + 8;
    }
    v32 = 0;
    v12 = 0;
    v39 = v10;
    v13 = *(_QWORD *)&v35[2];
    while ( 1 )
    {
      if ( v12 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58)
        || (DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v58,
                                          *((PCWSTR *)this + 3),
                                          v12,
                                          &v63),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_86:
        if ( v41[0] )
          GlobalFree(v41[0]);
        v29 = v42[1];
        if ( v42[1] )
          GlobalFree(v42[1]);
        if ( v56 >= 0 )
          ReleaseStgMediumHGLOBAL(v29, &hMem);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v32 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          v56 = *((_DWORD *)this + 12);
          DataObj_SetBlob(*((struct IDataObject **)this + 4), word_1806FF72E, &v56, 4u);
          v56 = *((_DWORD *)this + 12);
          DataObj_SetBlob(*((struct IDataObject **)this + 4), word_1806FF740, &v56, 4u);
        }
        break;
      }
      lpFileName = 0LL;
      if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                  *((_QWORD *)this + 3),
                  (__int64)v63.cFileName,
                  (void **)&lpFileName) < 0 )
      {
        DescriptorWithNameCleanup = -2147024774;
        v28 = (WCHAR *)lpFileName;
        if ( !lpFileName )
          goto LABEL_86;
        goto LABEL_85;
      }
      v34 = !StrChrW(v63.cFileName, 0x5Cu) && !StrChrW(v63.cFileName, 0x2Fu);
      v14 = (v63.dwFlags & 4) != 0 && (v63.dwFileAttributes & 0x10) != 0;
      v15 = (unsigned __int16 *)lpFileName;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, lpFileName, 5u);
      v16 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58);
      v17 = ValidateCreateFileFromClip(phwnd, &v63, v16 - v12 - 1, v15, (struct YNLIST *)v41) - 2;
      if ( !v17 )
      {
        *((_DWORD *)this + 12) = 0;
        v12 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v58) - 1;
        DescriptorWithNameCleanup = -2147023673;
        goto LABEL_77;
      }
      v18 = v17 - 4;
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_77;
        }
      }
      else
      {
        ++v32;
      }
      if ( v3 )
      {
        v19 = 5974;
        if ( *((_DWORD *)this + 12) != 1 )
          v19 = 5976;
        LoadStringW(g_hinst, v19, Buffer, 260);
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&v45,
          (__int64)Buffer,
          v63.cFileName);
        v20 = (unsigned __int16 *)&pszStart;
        if ( v45 )
          v20 = v45;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v3->lpVtbl[3].AddRef)(
          v3,
          1LL,
          v20,
          1LL,
          0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v46 = -1LL;
        v47 = -1LL;
        CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char **)&v45);
        v21 = (unsigned __int16 *)&pszStart;
        if ( v45 )
          v21 = v45;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v3->lpVtbl[3].AddRef)(
          v3,
          2LL,
          v21,
          1LL,
          0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      }
      if ( v14 )
      {
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v15, 1u);
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_80;
        if ( (v63.dwFlags & 4) != 0 )
        {
          FileAttributesW = GetFileAttributesW(v15);
          if ( FileAttributesW == -1 )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x2E3,
              (__int64)"shell\\shell32\\copyfgd.cpp",
              v22);
            dwFileAttributes = v63.dwFileAttributes;
          }
          else
          {
            dwFileAttributes = v63.dwFileAttributes | FileAttributesW;
          }
          SetFileAttributesW(v15, dwFileAttributes);
        }
        if ( *((_QWORD *)this + 16) )
        {
          if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v15) )
          {
            v25 = ProtectFileToIdentity(v15, *((_QWORD *)this + 16), 1LL);
            if ( v25 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                747LL,
                (__int64)"shell\\shell32\\copyfgd.cpp",
                (const char *)(unsigned int)v25);
          }
        }
        v26 = TotalFileSize;
      }
      else
      {
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_83;
        IUnknown_SetSite(*((IUnknown **)this + 4), v3);
        LOWORD(v45) = word_1806FF716;
        v46 = 0LL;
        v47 = __PAIR64__(v12, v60);
        v48 = 13;
        DescriptorWithNameCleanup = DataObj_SaveToFile(
                                      *((struct IDataObject **)this + 4),
                                      (__int64)&v45,
                                      v15,
                                      (__int64)&v63,
                                      (struct PROGRESSINFO *)v35);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          if ( *((_QWORD *)this + 16) )
          {
            if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v15) )
            {
              v27 = ProtectFileToIdentity(v15, *((_QWORD *)this + 16), 1LL);
              if ( v27 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  772LL,
                  (__int64)"shell\\shell32\\copyfgd.cpp",
                  (const char *)(unsigned int)v27);
            }
          }
        }
        IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
        v3 = *(IUnknown **)v35;
        if ( DescriptorWithNameCleanup == -2147023673 )
        {
          TotalFileSize = v36;
          v13 = *(_QWORD *)&v35[2];
          if ( *(_QWORD *)v35 )
          {
            v37 = __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
            v13 = __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow) + *(_QWORD *)&v35[2];
            *(_QWORD *)&v35[2] = v13;
            (*(void (__fastcall **)(int *, unsigned __int64, unsigned __int64))(**(_QWORD **)v35 + 72LL))(
              *(int **)v35,
              v13,
              v36);
            if ( ((unsigned int (__fastcall *)(IUnknown *))v3->lpVtbl[2].AddRef)(v3) )
              goto LABEL_81;
          }
          DescriptorWithNameCleanup = 0;
          goto LABEL_77;
        }
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_83:
          MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v63.cFileName);
LABEL_80:
          *((_DWORD *)this + 12) = 0;
LABEL_81:
          if ( !v15 )
            goto LABEL_86;
          v28 = v15;
LABEL_85:
          CoTaskMemFree(v28);
          goto LABEL_86;
        }
        v26 = v36;
        TotalFileSize = v36;
        v13 = *(_QWORD *)&v35[2];
      }
      if ( v34 && *((_BYTE *)this + 52) )
      {
        *((_DWORD *)this + 30) = v31;
        if ( v39 >= 0 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(hMem.hBitmap) )
          *((_QWORD *)this + 14) = 0LL;
        if ( v49 )
          CCopyThread::PositionFileFromDrop(this, v49, v15);
        ++v31;
      }
      if ( v3 )
      {
        v38 = __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
        v13 += __PAIR64__(v63.nFileSizeHigh, v63.nFileSizeLow);
        *(_QWORD *)&v35[2] = v13;
        ((void (__fastcall *)(IUnknown *, unsigned __int64, unsigned __int64))v3->lpVtbl[3].QueryInterface)(
          v3,
          v13,
          v26);
        if ( ((unsigned int (__fastcall *)(IUnknown *))v3->lpVtbl[2].AddRef)(v3) )
        {
          DescriptorWithNameCleanup = -2147023673;
          goto LABEL_81;
        }
      }
LABEL_77:
      if ( v15 )
        CoTaskMemFree(v15);
      ++v12;
    }
  }
  if ( v49 )
    ((void (__fastcall *)(struct IFolderView2 *))v49->lpVtbl->Release)(v49);
  if ( v3 )
  {
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl[1].AddRef)(v3);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  if ( v58.tymed == 1 && v58.hBitmap )
    GlobalUnlock(v58.hBitmap);
  ReleaseStgMedium(&v58);
  return (unsigned int)DescriptorWithNameCleanup;
}
