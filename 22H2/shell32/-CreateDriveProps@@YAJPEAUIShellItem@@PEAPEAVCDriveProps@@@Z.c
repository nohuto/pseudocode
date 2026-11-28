/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802D2C9C
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802D2408 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x1802D2EF8 (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802D2FA8 (-CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802D2774 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802D2834 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802D2900 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateDriveProps(struct IShellItem *a1, struct CDriveProps **a2)
{
  int Instance; // ebx
  __int64 v5; // rdx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  int MountPoint; // eax
  CMountPoint *v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  CMountPoint *v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
               a1,
               0x40000000LL,
               &v17);
  if ( Instance < 0 )
  {
    v5 = 1750LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( (v17 & 0x40000000) == 0 )
  {
    Instance = CShellDriveProps_CreateInstance(a1, a2);
    if ( Instance < 0 )
    {
      v5 = 1785LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  pszPath = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))GetDisplayName)(a1, 2147844096LL, &pszPath);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pszPath[v10] );
    if ( v10 == 3 )
    {
      v16 = 0LL;
      MountPoint = CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v16);
      v9 = MountPoint;
      v12 = v16;
      if ( MountPoint < 0 )
      {
        v13 = 1761LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\drvx.cpp",
          (const char *)(unsigned int)MountPoint);
        goto LABEL_28;
      }
      MountPoint = CFileSystemDriveProps_CreateInstance(v16, pszPath, a2);
      v9 = MountPoint;
      if ( MountPoint < 0 )
      {
        v13 = 1762LL;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = 0LL;
      v14 = CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v16);
      v12 = v16;
      if ( v14 < 0 )
      {
        if ( !PathIsUNCW(pszPath) )
        {
          v9 = -2147467259;
LABEL_28:
          if ( v12 )
            CMountPoint::Release(v12);
          goto LABEL_30;
        }
        MountPoint = CShellDriveProps_CreateInstance(a1, a2);
        v9 = MountPoint;
        if ( MountPoint < 0 )
        {
          v13 = 1774LL;
          goto LABEL_14;
        }
      }
      else
      {
        MountPoint = CMountedDriveProps_CreateInstance(v16, pszPath, a2);
        v9 = MountPoint;
        if ( MountPoint < 0 )
        {
          v13 = 1770LL;
          goto LABEL_14;
        }
      }
    }
    if ( v12 )
      CMountPoint::Release(v12);
    if ( pszPath )
      CoTaskMemFree((LPVOID)pszPath);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6DB,
    (__int64)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)v8);
LABEL_30:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v9;
}
