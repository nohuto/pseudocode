/*
 * XREFs of ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180018DDC
 * Callers:
 *     SHCreateDataObject @ 0x180018A30 (SHCreateDataObject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18008E90C (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x18025403C (--$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     SHCreateFileDataObject @ 0x1802B9570 (SHCreateFileDataObject.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TryFileDataObject(
        ITEMIDLIST *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned int v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // esi
  HRESULT v13; // eax
  HRESULT v14; // eax
  bool v15; // di
  __int64 v17; // rdx
  int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  int ppv; // [rsp+20h] [rbp-59h]
  int ppva; // [rsp+20h] [rbp-59h]
  int ppvb; // [rsp+20h] [rbp-59h]
  int ppvc; // [rsp+20h] [rbp-59h]
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-49h] BYREF
  struct IDataObject *v26; // [rsp+38h] [rbp-41h]
  const struct _GUID *v27; // [rsp+40h] [rbp-39h]
  IShellFolder *psfParent; // [rsp+48h] [rbp-31h] BYREF
  HRESULT v29; // [rsp+50h] [rbp-29h] BYREF
  void *ppvItem; // [rsp+58h] [rbp-21h] BYREF
  IShellFolder *psfRoot; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v26 = a4;
  v27 = a5;
  v9 = 0;
  *a6 = 0LL;
  psfRoot = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfRoot);
  v10 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfRoot);
  v11 = v10;
  v29 = v10;
  if ( v10 != -2147024809 )
  {
    if ( v10 >= 0 )
    {
      v12 = 0;
      while ( v12 < a2 )
      {
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
        v13 = SHBindToFolderIDListParentEx(
                psfRoot,
                (LPCITEMIDLIST)a3[v12],
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&psfParent,
                &pidl);
        v11 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B0,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            (const char *)(unsigned int)v13,
            ppva);
          goto LABEL_21;
        }
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
        v14 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 692LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
            (const char *)(unsigned int)v14,
            ppvb);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
LABEL_21:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
          goto LABEL_13;
        }
        v14 = (*(__int64 (__fastcall **)(void *, __int64, HRESULT *))(*(_QWORD *)ppvItem + 48LL))(
                ppvItem,
                0x40000000LL,
                &v29);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 696LL;
          goto LABEL_19;
        }
        if ( (v29 & 0x40000000) != 0 )
        {
          v15 = 1;
        }
        else
        {
          v15 = 0;
          if ( (int)IShellItem_GetFilePlaceholderStatus((struct IShellItem *)ppvItem, &v32) >= 0 )
            v15 = (v32 & 2) == 0;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
        ++v12;
        if ( !v15 )
        {
          v11 = 0;
          goto LABEL_13;
        }
      }
      psfParent = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
      v18 = SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)a1, a2, a3, v26, (__int64)&psfParent);
      v19 = v18;
      if ( v18 >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(IShellFolder *, const struct _GUID *, void **))psfParent->lpVtbl->QueryInterface)(
                psfParent,
                v27,
                a6);
        v19 = v18;
        if ( v18 >= 0 )
        {
LABEL_27:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
          goto LABEL_14;
        }
        v20 = 716LL;
      }
      else
      {
        v20 = 715LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
        (const char *)(unsigned int)v18,
        ppvc);
      v9 = v19;
      goto LABEL_27;
    }
    Shell32LoggingTelemetry::TryFileDataObject<long &>(&v29);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A5,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
      (const char *)v11,
      ppv);
LABEL_13:
    v9 = v11;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfRoot);
  return v9;
}
