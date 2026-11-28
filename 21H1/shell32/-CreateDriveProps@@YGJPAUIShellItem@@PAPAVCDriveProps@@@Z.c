/*
 * XREFs of ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z @ 0x69ADA825 (-CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAVCDriveProps@@@Z @ 0x69ADA896 (-CreateDriveProps@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAVCDriveProps@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAVCMountPoint@@XZ @ 0x69994124 (-put@-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAVCMountPoint@@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA224 (-CFileSystemDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z @ 0x69ADA2C2 (-CMountedDriveProps_CreateInstance@@YGJPAVCMountPoint@@PBGPAPAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA366 (-CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 */

int __fastcall CreateDriveProps(struct IShellItem *a1, struct CMountPoint *a2)
{
  int MountPoint; // esi
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // esi
  _DWORD *v7; // eax
  void *v8; // eax
  CMtPtLocal **v9; // eax
  CMountPoint *v10; // ecx
  CMountPoint *v11; // ecx
  CMtPtLocal **v12; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-40h]
  char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-30h] BYREF
  void (__stdcall *v17)(LPVOID); // [esp+14h] [ebp-2Ch] BYREF
  LPCWSTR v18; // [esp+18h] [ebp-28h] BYREF
  LPCWSTR v19; // [esp+1Ch] [ebp-24h] BYREF
  int v20; // [esp+20h] [ebp-20h] BYREF
  CMountPoint *v21; // [esp+24h] [ebp-1Ch] BYREF
  CMountPoint *v22; // [esp+28h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v24; // [esp+3Ch] [ebp-4h]

  *(_DWORD *)a2 = 0;
  MountPoint = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, int *))a1->lpVtbl->GetAttributes)(
                 a1->lpVtbl->GetAttributes,
                 a1,
                 0x40000000,
                 &v20);
  if ( MountPoint < 0 )
    goto LABEL_2;
  if ( (v20 & 0x40000000) != 0 )
  {
    pszPath[0] = 0;
    v24 = 0;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
    v8 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, _DWORD *))GetDisplayName)(
                   GetDisplayName,
                   a1,
                   -2147123200,
                   v7);
    MountPoint = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
        v8,
        (unsigned int)v13,
        v14,
        v15);
LABEL_28:
      v24 = -1;
      if ( pszPath[0] )
      {
        v18 = pszPath[0];
        v16 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
      }
      return MountPoint;
    }
    if ( wcslen(pszPath[0]) == 3 )
    {
      v22 = 0;
      LOBYTE(v24) = 1;
      v9 = wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::put(&v22);
      MountPoint = CMountPoint::GetMountPoint((int)pszPath[0], (CVolume *)1, v9);
      if ( MountPoint < 0
        || (MountPoint = CFileSystemDriveProps_CreateInstance(pszPath[0], (int)v22, a2, v13, (struct CDriveProps **)v14),
            MountPoint < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
          (void *)MountPoint,
          (unsigned int)v13,
          v14,
          v15);
        v10 = v22;
        goto LABEL_26;
      }
      v11 = v22;
      goto LABEL_19;
    }
    v21 = 0;
    LOBYTE(v24) = 2;
    v12 = wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::put(&v21);
    if ( CMountPoint::GetMountPoint((int)pszPath[0], (CVolume *)1, v12) < 0 )
    {
      if ( !PathIsUNCW(pszPath[0]) )
      {
        MountPoint = -2147467259;
        goto LABEL_25;
      }
      MountPoint = CShellDriveProps_CreateInstance(a1, (CShellDriveProps **)a2);
      if ( MountPoint < 0 )
      {
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
          (void *)MountPoint,
          (unsigned int)v13,
          v14,
          v15);
LABEL_25:
        v10 = v21;
LABEL_26:
        if ( v10 )
          CMountPoint::Release(v10);
        goto LABEL_28;
      }
    }
    else
    {
      MountPoint = CMountedDriveProps_CreateInstance(pszPath[0], (int)v21, a2, v13, (struct CDriveProps **)v14);
      if ( MountPoint < 0 )
        goto LABEL_17;
    }
    v11 = v21;
LABEL_19:
    if ( v11 )
      CMountPoint::Release(v11);
    v24 = -1;
    if ( pszPath[0] )
    {
      v19 = pszPath[0];
      v17 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v19);
    }
    return 0;
  }
  MountPoint = CShellDriveProps_CreateInstance(a1, (CShellDriveProps **)a2);
  if ( MountPoint < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
      (void *)MountPoint,
      (unsigned int)v13,
      v14,
      v15);
    return MountPoint;
  }
  return 0;
}
