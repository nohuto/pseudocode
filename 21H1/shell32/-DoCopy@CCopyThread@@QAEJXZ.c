/*
 * XREFs of ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AAEJXZ @ 0x69C5D550 (-_CopyThreadProc@CCopyThread@@AAEJXZ.c)
 *     _TransferFileContents@20 @ 0x69C5D8D0 (_TransferFileContents@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3 (-UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A4EFFD (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?CProgressDialog_Create@@YGPAUIProgressDialog@@I@Z @ 0x69A5C9D3 (-CProgressDialog_Create@@YGPAUIProgressDialog@@I@Z.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B88483 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX.c)
 *     _DataObj_SaveToFile@20 @ 0x69C0710A (_DataObj_SaveToFile@20.c)
 *     ?CreateProgressStatusStr@@YGXPBGPAPAG@Z @ 0x69C5BE74 (-CreateProgressStatusStr@@YGXPBGPAPAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5CA7C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ @ 0x69C5CB5E (-GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QAEJPAUIDataObject@@@Z @ 0x69C5CCC0 (-Initialize@CFileGroupDescriptorReader@@QAEJPAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z @ 0x69C5CF5D (-MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z @ 0x69C5D05C (-PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QBEIXZ @ 0x69C5D144 (-Size@CFileGroupDescriptorReader@@QBEIXZ.c)
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 *     _EdpIsExcludedFromAutomaticEncryption@8 @ 0x69C5D8B1 (_EdpIsExcludedFromAutomaticEncryption@8.c)
 */

int __thiscall CCopyThread::DoCopy(CCopyThread *this)
{
  CCopyThread *v1; // esi
  struct IProgressDialog *v2; // eax
  IUnknown *v3; // ebx
  CCopyThread *v4; // edi
  int v5; // edi
  HCURSOR CursorW; // eax
  int v7; // eax
  bool v8; // zf
  IUnknown_vtbl *v9; // eax
  CCopyThread *v10; // edi
  int v11; // ecx
  char *v12; // eax
  unsigned int v13; // esi
  int v14; // ecx
  const WCHAR *v15; // esi
  unsigned int v16; // eax
  int v17; // eax
  int v18; // eax
  BOOL *v19; // edx
  void (__stdcall **v20)(LPVOID); // ecx
  const WCHAR *v21; // eax
  int v22; // ecx
  const WCHAR *v23; // eax
  DWORD FileAttributesW; // esi
  DWORD dwFileAttributes; // esi
  void *v26; // eax
  CIDLDataObj *v27; // ecx
  int v28; // ebx
  void *v29; // eax
  int v30; // eax
  bool v31; // sf
  IUnknown v32; // eax
  unsigned int v33; // eax
  CCopyThread *v34; // edi
  const WCHAR **v36; // edx
  void (__stdcall **v37)(LPVOID); // ecx
  LPCWSTR *v38; // edx
  void (__stdcall **v39)(LPVOID); // ecx
  DWORD v40; // [esp-4h] [ebp-798h]
  const struct _GUID *v41; // [esp+0h] [ebp-794h]
  unsigned __int16 *v42; // [esp+0h] [ebp-794h]
  const void *v43; // [esp+0h] [ebp-794h]
  void **v44; // [esp+4h] [ebp-790h]
  struct YNLIST *v45; // [esp+4h] [ebp-790h]
  unsigned int v46; // [esp+4h] [ebp-790h]
  const char *v47; // [esp+8h] [ebp-78Ch]
  HGLOBAL v48[8]; // [esp+10h] [ebp-784h] BYREF
  void (__stdcall *v49)(LPVOID); // [esp+30h] [ebp-764h] BYREF
  void (__stdcall *v50)(LPVOID); // [esp+34h] [ebp-760h] BYREF
  void (__stdcall *v51)(LPVOID); // [esp+38h] [ebp-75Ch] BYREF
  void (__stdcall *v52)(LPVOID); // [esp+3Ch] [ebp-758h] BYREF
  HCURSOR hCursor; // [esp+40h] [ebp-754h]
  void (__stdcall *v54)(LPVOID); // [esp+44h] [ebp-750h] BYREF
  void (__stdcall *v55)(LPVOID); // [esp+48h] [ebp-74Ch] BYREF
  void (__stdcall *v56)(LPVOID); // [esp+4Ch] [ebp-748h] BYREF
  void (__stdcall *v57)(LPVOID); // [esp+50h] [ebp-744h] BYREF
  int v58; // [esp+54h] [ebp-740h]
  BOOL v59; // [esp+58h] [ebp-73Ch]
  void *v60[6]; // [esp+5Ch] [ebp-738h] BYREF
  int v61; // [esp+74h] [ebp-720h]
  int v62; // [esp+78h] [ebp-71Ch]
  void (__stdcall *AddRef)(LPVOID); // [esp+7Ch] [ebp-718h] BYREF
  unsigned int v64; // [esp+80h] [ebp-714h]
  CCopyThread *v65; // [esp+84h] [ebp-710h]
  int DescriptorWithNameCleanup; // [esp+88h] [ebp-70Ch]
  unsigned int v67[5]; // [esp+8Ch] [ebp-708h] BYREF
  unsigned int v68[5]; // [esp+A0h] [ebp-6F4h] BYREF
  STGMEDIUM v69; // [esp+B4h] [ebp-6E0h] BYREF
  const WCHAR *v70; // [esp+C0h] [ebp-6D4h] BYREF
  const WCHAR *v71; // [esp+C4h] [ebp-6D0h] BYREF
  const WCHAR *v72; // [esp+C8h] [ebp-6CCh] BYREF
  LPCWSTR v73; // [esp+CCh] [ebp-6C8h] BYREF
  const WCHAR *v74; // [esp+D0h] [ebp-6C4h] BYREF
  const WCHAR *v75; // [esp+D4h] [ebp-6C0h] BYREF
  const WCHAR *v76; // [esp+D8h] [ebp-6BCh] BYREF
  const WCHAR *v77; // [esp+DCh] [ebp-6B8h] BYREF
  struct IFolderView2 *v78; // [esp+E0h] [ebp-6B4h] BYREF
  BOOL v79; // [esp+E4h] [ebp-6B0h] BYREF
  HWND phwnd; // [esp+E8h] [ebp-6ACh] BYREF
  _FILEDESCRIPTORW v81; // [esp+ECh] [ebp-6A8h] BYREF
  struct IDataObject v82; // [esp+33Ch] [ebp-458h] BYREF
  struct IDataObject v83; // [esp+340h] [ebp-454h] BYREF
  STGMEDIUM v84; // [esp+344h] [ebp-450h] BYREF
  int v85; // [esp+350h] [ebp-444h]
  int v86; // [esp+354h] [ebp-440h]
  unsigned int v87; // [esp+358h] [ebp-43Ch]
  int v88; // [esp+35Ch] [ebp-438h]
  int v89; // [esp+360h] [ebp-434h]
  const WCHAR *v90; // [esp+364h] [ebp-430h] BYREF
  int v91; // [esp+368h] [ebp-42Ch]
  int v92; // [esp+36Ch] [ebp-428h]
  LPCWSTR lpFileName; // [esp+370h] [ebp-424h] BYREF
  WCHAR Buffer[260]; // [esp+374h] [ebp-420h] BYREF
  WCHAR v95[266]; // [esp+57Ch] [ebp-218h] BYREF
  int v96; // [esp+790h] [ebp-4h]
  void *retaddr; // [esp+798h] [ebp+4h]

  v1 = this;
  v65 = this;
  memset(v60, 0, sizeof(v60));
  v2 = CProgressDialog_Create((void *)(5954 - (*((_DWORD *)this + 7) != 1)));
  v3 = (IUnknown *)v2;
  v60[0] = v2;
  if ( v2 )
  {
    v4 = v65;
    ((void (__thiscall *)(HRESULT (__stdcall *)(IProgressDialog *, HINSTANCE, UINT), struct IProgressDialog *, _DWORD, _DWORD, int, _DWORD))v2->lpVtbl->SetAnimation)(
      v2->lpVtbl->SetAnimation,
      v2,
      *((_DWORD *)v65 + 3),
      0,
      2,
      0);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)v4 + 7) != 1), Buffer, 260);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, WCHAR *, _DWORD, _DWORD))v3->__vftable[3].AddRef)(
      v3->__vftable[3].AddRef,
      v3,
      2,
      Buffer,
      0,
      0);
    v1 = v4;
  }
  UnMarshalFromGIT((int)&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, *((_DWORD *)v1 + 9), &v78, v41, v44);
  v88 = *((_DWORD *)v1 + 7);
  v85 = 0;
  v86 = 0;
  v87 = 1;
  v89 = 1;
  memset(&v84, 0, sizeof(v84));
  v96 = 0;
  v5 = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v84, *((struct IDataObject **)v1 + 5));
  DescriptorWithNameCleanup = v5;
  if ( v5 < 0 )
    goto LABEL_99;
  v62 = 0;
  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  if ( v3 )
  {
    *(_QWORD *)&v60[4] = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v84);
    v7 = v85;
    if ( !v85 )
      v7 = v86;
    v8 = (*(_DWORD *)(v7 + 4) & 0x4000) == 0;
    v9 = v3->__vftable;
    if ( v8 )
    {
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v9[1].AddRef)(v9[1].AddRef, v3);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->Release)(v3->Release, v3);
      v3 = 0;
      v60[0] = 0;
    }
    else
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, _DWORD))v9[4].QueryInterface)(
        v9[4].QueryInterface,
        v3,
        1,
        0);
    }
    v1 = v65;
  }
  if ( IUnknown_GetWindow(v3, &phwnd) < 0 )
    phwnd = (HWND)*((_DWORD *)v1 + 3);
  v68[1] = 0;
  v68[3] = -1;
  memset(v48, 0, sizeof(v48));
  memset(&v69, 0, sizeof(v69));
  v10 = v65;
  LOWORD(v68[0]) = word_69D42808;
  v11 = *((_DWORD *)v65 + 5);
  v68[2] = 1;
  v68[4] = 1;
  v58 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v11 + 12))(
          *(_DWORD *)(*(_DWORD *)v11 + 12),
          v11,
          v68,
          &v69);
  if ( v58 >= 0 )
  {
    v12 = (char *)GlobalLock(v69.hBitmap);
    *((_DWORD *)v10 + 21) = v12;
    if ( v12 )
      *((_DWORD *)v10 + 21) = v12 + 8;
  }
  v61 = 0;
  v13 = 0;
  v64 = 0;
  if ( !CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v84) )
    goto LABEL_87;
  while ( 1 )
  {
    DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                  (CFileGroupDescriptorReader *)&v84,
                                  *((const unsigned __int16 **)v10 + 4),
                                  v13,
                                  &v81);
    if ( DescriptorWithNameCleanup < 0 )
      goto LABEL_87;
    lpFileName = 0;
    LOBYTE(v96) = 1;
    if ( PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
           *((_DWORD *)v10 + 4),
           (int)v81.cFileName,
           (void **)&lpFileName) < 0 )
      break;
    v59 = !StrChrW(v81.cFileName, 0x5Cu) && !StrChrW(v81.cFileName, 0x2Fu);
    v79 = (v81.dwFlags & 4) != 0 && (v81.dwFileAttributes & 0x10) != 0;
    v15 = lpFileName;
    DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0, lpFileName, 5u);
    v16 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v84);
    v17 = ValidateCreateFileFromClip((HWND)(v16 - v64 - 1), v15, (int)v48, v42, v45) - 2;
    if ( !v17 )
    {
      *((_DWORD *)v10 + 7) = 0;
      v33 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v84);
      DescriptorWithNameCleanup = -2147023673;
      v64 = v33 - 1;
      LOBYTE(v96) = 0;
      if ( v15 )
      {
        v19 = (BOOL *)&v70;
        v70 = v15;
        v20 = &v51;
        v51 = CoTaskMemFree;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
    v18 = v17 - 4;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        *((_DWORD *)v10 + 7) = 0;
        LOBYTE(v96) = 0;
        if ( v15 )
        {
          v19 = &v79;
          v79 = (BOOL)v15;
          v20 = &AddRef;
          AddRef = CoTaskMemFree;
LABEL_85:
          wistd::invoke<int (__stdcall *)(void *),void * &>(v20, v19);
          goto LABEL_86;
        }
        goto LABEL_86;
      }
    }
    else
    {
      ++v61;
    }
    if ( v3 )
    {
      if ( *((_DWORD *)v10 + 7) == 1 )
        LoadStringW(g_hinst, 0x1756u, v95, 260);
      else
        LoadStringW(g_hinst, 0x1758u, v95, 260);
      v90 = 0;
      v91 = 0;
      v92 = 0;
      LOBYTE(v96) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        (int)&v90,
        (int)v95,
        v81.cFileName);
      v21 = v90;
      AddRef = (void (__stdcall *)(LPVOID))v3->__vftable[3].AddRef;
      if ( !v90 )
        v21 = &pszSubIdList;
      ((void (__stdcall *)(IUnknown *, int, const WCHAR *, int, _DWORD))AddRef)(v3, 1, v21, 1, 0);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v90);
      v22 = *((_DWORD *)v10 + 4);
      v91 = -1;
      v92 = -1;
      CreateProgressStatusStr(v22, (char **)&v90);
      v23 = v90;
      AddRef = (void (__stdcall *)(LPVOID))v3->__vftable[3].AddRef;
      if ( !v90 )
        v23 = &pszSubIdList;
      ((void (__stdcall *)(IUnknown *, int, const WCHAR *, int, _DWORD))AddRef)(v3, 2, v23, 1, 0);
      LOBYTE(v96) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v90);
      LOBYTE(v96) = 1;
    }
    if ( v79 )
    {
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0, v15, 1u);
      if ( DescriptorWithNameCleanup < 0 )
      {
        *((_DWORD *)v10 + 7) = 0;
        LOBYTE(v96) = 0;
        if ( !v15 )
          goto LABEL_87;
        v36 = &v77;
        v77 = v15;
        v37 = &v52;
        v52 = CoTaskMemFree;
        goto LABEL_109;
      }
      if ( (v81.dwFlags & 4) != 0 )
      {
        FileAttributesW = GetFileAttributesW(v15);
        if ( FileAttributesW == -1 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\shell32\\copyfgd.cpp",
            v42,
            (unsigned int)v45,
            v47);
          dwFileAttributes = v81.dwFileAttributes;
        }
        else
        {
          dwFileAttributes = v81.dwFileAttributes | FileAttributesW;
        }
        v40 = dwFileAttributes;
        v15 = lpFileName;
        SetFileAttributesW(lpFileName, v40);
        v3 = (IUnknown *)v60[0];
      }
      if ( *((_DWORD *)v10 + 23) && !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v15) )
      {
        v26 = (void *)ProtectFileToIdentity(v15, *((_DWORD *)v10 + 23), 1);
        if ( (int)v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\copyfgd.cpp",
            v26,
            (unsigned int)v42,
            (const char *)v45,
            (int)v47);
        v15 = lpFileName;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    if ( DescriptorWithNameCleanup < 0 )
      goto LABEL_116;
    IUnknown_SetSite(*((IUnknown **)v10 + 5), v3);
    v27 = (CIDLDataObj *)*((_DWORD *)v10 + 5);
    v67[1] = 0;
    LOWORD(v67[0]) = word_69D427FE;
    v67[2] = v87;
    v67[3] = v64;
    v67[4] = 13;
    v28 = DataObj_SaveToFile(v27, (unsigned int)v67, v15, (int)&v81, (DWORD)v60);
    DescriptorWithNameCleanup = v28;
    if ( v28 >= 0 && *((_DWORD *)v10 + 23) && !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v15) )
    {
      v29 = (void *)ProtectFileToIdentity(v15, *((_DWORD *)v10 + 23), 1);
      if ( (int)v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\copyfgd.cpp",
          v29,
          (unsigned int)v42,
          (const char *)v45,
          (int)v47);
      v15 = lpFileName;
    }
    IUnknown_SetSite(*((IUnknown **)v10 + 5), 0);
    if ( v28 != -2147023673 )
    {
      if ( v28 < 0 )
      {
        v3 = (IUnknown *)v60[0];
LABEL_116:
        MessageBoxIfNecessary(phwnd, (unsigned int)v81.cFileName, (HWND)v42, (const unsigned __int16 *)v45);
        *((_DWORD *)v10 + 7) = 0;
        LOBYTE(v96) = 0;
        if ( v15 )
        {
          v36 = &v74;
          v74 = v15;
          v37 = &v56;
          v56 = CoTaskMemFree;
          goto LABEL_109;
        }
LABEL_87:
        v5 = DescriptorWithNameCleanup;
        goto LABEL_88;
      }
LABEL_68:
      v3 = (IUnknown *)v60[0];
LABEL_69:
      if ( DescriptorWithNameCleanup >= 0 && v59 && *((_BYTE *)v10 + 32) )
      {
        v31 = v58 < 0;
        *((_DWORD *)v10 + 22) = v62;
        if ( !v31 && 8 * *((_DWORD *)v10 + 22) + 8 > (unsigned int)GlobalSize(v69.hBitmap) )
          *((_DWORD *)v10 + 21) = 0;
        if ( v78 )
          CCopyThread::PositionFileFromDrop(v10, v78, v15);
        ++v62;
      }
      if ( v3 )
      {
        v32.__vftable = v3->__vftable;
        *(_QWORD *)&v60[2] += __PAIR64__(v81.nFileSizeHigh, v81.nFileSizeLow);
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, void *, void *, void *, void *))v32.__vftable[3].QueryInterface)(
          v32.__vftable[3].QueryInterface,
          v3,
          v60[2],
          v60[3],
          v60[4],
          v60[5]);
        if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->__vftable[2].AddRef)(
               v3->__vftable[2].AddRef,
               v3) )
        {
          LOBYTE(v96) = 0;
          v5 = -2147023673;
          DescriptorWithNameCleanup = -2147023673;
          if ( v15 )
          {
            v38 = &v75;
            v75 = v15;
            v39 = &v55;
            v55 = CoTaskMemFree;
            goto LABEL_114;
          }
          goto LABEL_88;
        }
        v10 = v65;
      }
      LOBYTE(v96) = 0;
      if ( v15 )
      {
        v19 = (BOOL *)&v71;
        v71 = v15;
        v20 = &v50;
        v50 = CoTaskMemFree;
        goto LABEL_85;
      }
      goto LABEL_86;
    }
    v3 = (IUnknown *)v60[0];
    if ( v60[0] )
    {
      v30 = *(_DWORD *)v60[0];
      *(_QWORD *)&v60[2] += __PAIR64__(v81.nFileSizeHigh, v81.nFileSizeLow);
      (*(void (__thiscall **)(_DWORD, void *, void *, void *, void *, void *))(v30 + 36))(
        *(_DWORD *)(v30 + 36),
        v60[0],
        v60[2],
        v60[3],
        v60[4],
        v60[5]);
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->__vftable[2].AddRef)(
             v3->__vftable[2].AddRef,
             v3) )
      {
        LOBYTE(v96) = 0;
        if ( v15 )
        {
          v36 = &v76;
          v76 = v15;
          v37 = &v57;
          v57 = CoTaskMemFree;
LABEL_109:
          wistd::invoke<int (__stdcall *)(void *),void * &>(v37, v36);
          goto LABEL_87;
        }
        goto LABEL_87;
      }
      v10 = v65;
    }
    DescriptorWithNameCleanup = 0;
    LOBYTE(v96) = 0;
    if ( v15 )
    {
      v19 = (BOOL *)&v72;
      v72 = v15;
      v20 = &v49;
      v49 = CoTaskMemFree;
      goto LABEL_85;
    }
LABEL_86:
    v13 = ++v64;
    if ( v13 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v84) )
      goto LABEL_87;
  }
  LOBYTE(v96) = 0;
  v5 = -2147024774;
  DescriptorWithNameCleanup = -2147024774;
  if ( lpFileName )
  {
    v73 = lpFileName;
    v38 = &v73;
    v39 = &v54;
    v54 = CoTaskMemFree;
LABEL_114:
    wistd::invoke<int (__stdcall *)(void *),void * &>(v39, v38);
  }
LABEL_88:
  if ( v48[0] )
    GlobalFree(v48[0]);
  if ( v48[4] )
    GlobalFree(v48[4]);
  if ( v58 >= 0 )
    ReleaseStgMediumHGLOBAL(v14, &v69);
  if ( !v5 && !v61 )
  {
    v5 = 1;
    DescriptorWithNameCleanup = 1;
  }
  SetCursor(hCursor);
  if ( v5 >= 0 )
  {
    v34 = v65;
    v83.__vftable = (IDataObject_vtbl *)*((_DWORD *)v65 + 7);
    DataObj_SetBlob(&v83, 4u, v42, (unsigned int)v45);
    v82.__vftable = (IDataObject_vtbl *)*((_DWORD *)v34 + 7);
    DataObj_SetBlob(&v82, 4u, v43, v46);
    v5 = DescriptorWithNameCleanup;
  }
LABEL_99:
  if ( v78 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v78->lpVtbl->Release)(
      v78->lpVtbl->Release,
      v78);
  if ( v3 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->__vftable[1].AddRef)(
      v3->__vftable[1].AddRef,
      v3);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->Release)(v3->Release, v3);
  }
  v96 = 4;
  if ( v84.tymed == 1 && v84.hBitmap )
    GlobalUnlock(v84.hBitmap);
  ReleaseStgMedium(&v84);
  return v5;
}
