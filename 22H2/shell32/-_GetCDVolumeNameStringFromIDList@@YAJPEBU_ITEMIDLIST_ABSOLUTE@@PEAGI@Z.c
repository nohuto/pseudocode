/*
 * XREFs of ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1801F29E0
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801EBCE0 (-Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x1800F9F6C (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x18023B594 (GetTargetItemFromMergedFolderIDList.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1803BD644 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall _GetCDVolumeNameStringFromIDList(LPCITEMIDLIST pidl, char *a2, __int64 a3)
{
  int MountPoint; // ebx
  struct CMountPoint *v6; // rdi
  CMountPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *(_WORD *)a2 = 0;
  if ( (int)GetTargetItemFromMergedFolderIDList(pidl, &CLSID_CDBurn, a3, &ppv) >= 0
    || (MountPoint = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv), MountPoint >= 0) )
  {
    MountPoint = CMountPoint::GetMountPoint((struct IShellItem *)ppv, &v8);
    if ( MountPoint >= 0 )
    {
      v6 = v8;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v8 + 392LL))(v8) )
        MountPoint = _GetVolumeNameFromMountPoint(v6, a2);
      else
        MountPoint = -2147467259;
      CMountPoint::Release(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)MountPoint;
}
