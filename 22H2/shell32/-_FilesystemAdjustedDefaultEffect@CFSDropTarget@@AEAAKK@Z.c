/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180003C44
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800039C0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180003A50 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x180003F2C (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180003FA4 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800064A0 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180006FC4 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     SHGetItemFromDataObject @ 0x18004EDE0 (SHGetItemFromDataObject.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180090F80 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x180133504 (-GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  unsigned int DefaultAffectForSyncRoot; // edi
  IDataObject *v5; // rbx
  __int64 v6; // rsi
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  int v9; // r14d
  __int64 v10; // r12
  int v11; // r9d
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // r15d
  STGMEDIUM v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  _QWORD v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v20; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+6Ch] [rbp-9Ch]
  __int64 v22; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h] BYREF
  int v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  int v30; // [rsp+B0h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  DefaultAffectForSyncRoot = 0;
  v5 = (IDataObject *)*((_QWORD *)this + 8);
  *(_QWORD *)&v17.tymed = v5;
  if ( v5 )
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_25;
  pszPath = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  v6 = -1LL;
  v25 = -1LL;
  v26 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v19[0]) = word_1806FF746;
    v19[1] = 0LL;
    v20 = 1;
    v21 = -1;
    LODWORD(v22) = 1;
    *(_OWORD *)&v17.hBitmap = 0LL;
    v18 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, HBITMAP *))v5->lpVtbl->GetData)(v5, v19, &v17.hBitmap) < 0 )
      goto LABEL_14;
    v7 = (unsigned int *)GlobalLock(v17.pUnkForRelease);
    v8 = v7;
    if ( v7 )
    {
      DefaultAffectForSyncRoot = *v7;
      v9 = 0;
      if ( (int)v7[1] > 0 )
      {
        while ( 1 )
        {
          v10 = 131LL * v9;
          if ( (PathComparePaths((LPCWCH)&v8[v10 + 3], pszPath) & 0xA) != 0 )
            break;
          if ( ++v9 >= (int)v8[1] )
            goto LABEL_12;
        }
        DefaultAffectForSyncRoot = v8[v10 + 2];
      }
LABEL_12:
      GlobalUnlock(v17.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v17.hBitmap);
    if ( !DefaultAffectForSyncRoot )
    {
LABEL_14:
      DefaultAffectForSyncRoot = CFSDropTarget::_EffectFromFolder(this);
      if ( !DefaultAffectForSyncRoot )
      {
        DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, pszPath2, v11);
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        v30 = -1;
        v31 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_22;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, (_DWORD)pszPath, v6) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v27) )
        {
LABEL_22:
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v14, pszPath, pszPath2);
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v27);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  if ( !DefaultAffectForSyncRoot )
LABEL_25:
    DefaultAffectForSyncRoot = 1;
  v15 = a2 & 3;
  if ( DefaultAffectForSyncRoot == 2 )
  {
    if ( v15 == 1 )
      DefaultAffectForSyncRoot = 1;
  }
  else if ( DefaultAffectForSyncRoot == 1 && v15 == 2 )
  {
    DefaultAffectForSyncRoot = 2;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return DefaultAffectForSyncRoot;
}
