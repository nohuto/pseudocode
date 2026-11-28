/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180063128
 * Callers:
 *     SHCreateIconImageList @ 0x1800624F0 (SHCreateIconImageList.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800FD490 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802BC114 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006251C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180062940 (-_IsSHILInited@@YAHXZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FileIconInit @ 0x1800D72A0 (FileIconInit.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B9964 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1802B9E3C (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802B9F00 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreatePerfectIconList(int a1, int a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // ebx
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  void *v18; // rbx
  __int64 (__fastcall *v19)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v20; // eax
  struct IImageList *v21; // rbx
  unsigned int v22; // edi
  unsigned int CachedImageIndexW; // esi
  unsigned int v24; // ebx
  int ImageList; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  const struct _GUID *v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  int *v34; // [rsp+28h] [rbp-E0h]
  struct IImageList *v35; // [rsp+60h] [rbp-A8h] BYREF
  struct IImageList *v36; // [rsp+68h] [rbp-A0h] BYREF
  void *v37; // [rsp+70h] [rbp-98h] BYREF
  void *v38; // [rsp+78h] [rbp-90h] BYREF
  int v39; // [rsp+80h] [rbp-88h] BYREF
  int v40; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v41; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v42[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  struct _SHSTOCKICONINFO v43; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  *a6 = 0LL;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  v37 = 0LL;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1LL);
    if ( !(unsigned int)_IsSHILInited() )
    {
      v11 = -2147024882;
      goto LABEL_27;
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v10);
  v11 = SHCreateGangedSysImageList(&GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &v37);
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v12);
  if ( v11 < 0 )
  {
LABEL_27:
    v27 = (unsigned int)v11;
    v28 = 2240LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)v27,
      (int)v34);
    goto LABEL_24;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 80) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80);
  v34 = &v39;
  v17 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v37 + 40LL))(
          v37,
          (unsigned int)a1,
          0LL,
          1LL);
  v11 = v17;
  if ( v17 < 0 )
  {
    v27 = (unsigned int)v17;
    v28 = 2251LL;
    goto LABEL_29;
  }
  v36 = 0LL;
  v18 = v37;
  v19 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v37 + 32LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36);
  v20 = v19(v18, (unsigned int)v39, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v36);
  v11 = v20;
  if ( v20 < 0 )
  {
    v29 = 2254LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)v20,
      (int)&v39);
    goto LABEL_23;
  }
  v20 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v36->lpVtbl->GetIconSize)(v36, &v40, v42);
  v11 = v20;
  if ( v20 < 0 )
  {
    v29 = 2258LL;
    goto LABEL_32;
  }
  v35 = 0LL;
  if ( a1 != v40 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
    ImageList = CreateImageList(
                  &CLSID_SparseImageList,
                  a1,
                  a1,
                  1,
                  a2,
                  a3,
                  a4,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  (void **)&v35);
    v11 = ImageList;
    if ( ImageList >= 0 )
    {
      ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v36->lpVtbl->GetImageCount)(v36, &v41);
      v11 = ImageList;
      if ( ImageList >= 0 )
      {
        ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v35->lpVtbl->SetImageCount)(v35, v41);
        v11 = ImageList;
        if ( ImageList >= 0 )
        {
          CopyOverlayTable(v36, v35);
          v38 = 0LL;
          v32 = CPrivateIconSparseCallback_CreateInstance(v31, &v38);
          v11 = v32;
          if ( v32 >= 0 )
          {
            v32 = ((__int64 (__fastcall *)(struct IImageList *, void *))v35->lpVtbl[1].Add)(v35, v38);
            v11 = v32;
            if ( v32 >= 0 )
            {
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v38);
              goto LABEL_11;
            }
            v33 = 2278LL;
          }
          else
          {
            v33 = 2277LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v33,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
            (const char *)(unsigned int)v32,
            (int)v34);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v38);
          goto LABEL_22;
        }
        v30 = 2271LL;
      }
      else
      {
        v30 = 2270LL;
      }
    }
    else
    {
      v30 = 2265LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList,
      (int)v34);
    goto LABEL_22;
  }
  v21 = v36;
  if ( v36 )
  {
    ((void (__fastcall *)(struct IImageList *))v36->lpVtbl->AddRef)(v36);
    v38 = v35;
    v35 = v21;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v38);
  }
LABEL_11:
  memset_0(&v43, 0, sizeof(v43));
  v22 = -1;
  if ( (int)GetShellIconLocation(SIID_FOLDER, &v43) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW(v43.szPath, v43.iIcon, 0);
  memset_0(&v43, 0, sizeof(v43));
  if ( (int)GetShellIconLocation(SIID_DOCNOASSOC, &v43) < 0 )
    v24 = -1;
  else
    v24 = Shell_GetCachedImageIndexW(v43.szPath, v43.iIcon, 0);
  memset_0(&v43, 0, sizeof(v43));
  if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL, &v43) >= 0 )
    v22 = Shell_GetCachedImageIndexW(v43.szPath, v43.iIcon, 0);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v35->lpVtbl[1].SetOverlayImage)(
                v35,
                v24,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v30 = 2293LL;
    goto LABEL_51;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v35->lpVtbl[1].SetOverlayImage)(
                v35,
                CachedImageIndexW,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v30 = 2294LL;
    goto LABEL_51;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v35->lpVtbl[1].SetOverlayImage)(
                v35,
                v22,
                0LL);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v30 = 2295LL;
    goto LABEL_51;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v35->lpVtbl->QueryInterface)(
                v35,
                a5,
                a6);
  v11 = ImageList;
  if ( ImageList < 0 )
  {
    v30 = 2296LL;
    goto LABEL_51;
  }
  v11 = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
LABEL_23:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  return (unsigned int)v11;
}
