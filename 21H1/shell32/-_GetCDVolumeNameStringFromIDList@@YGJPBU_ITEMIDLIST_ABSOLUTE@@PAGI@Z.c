/*
 * XREFs of ?_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A2F630
 * Callers:
 *     ?Initialize@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A2A1E0 (-Initialize@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z @ 0x69975834 (-_GetVolumeNameFromMountPoint@@YGJPAVCMountPoint@@PAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetTargetItemFromMergedFolderIDList@16 @ 0x69A65208 (_GetTargetItemFromMergedFolderIDList@16.c)
 *     ?GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69B92FD6 (-GetMountPoint@CMountPoint@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 */

int __userpurge _GetCDVolumeNameStringFromIDList@<eax>(
        unsigned __int16 *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        unsigned __int16 *a3@<ebx>,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int MountPoint; // edi
  struct CMountPoint *v8; // ecx
  uintptr_t v10; // [esp-8h] [ebp-20h]
  struct IShellItem *v11; // [esp+0h] [ebp-18h]
  unsigned int v12; // [esp+0h] [ebp-18h]
  struct CMountPoint **v13; // [esp+4h] [ebp-14h]
  CMountPoint *v15; // [esp+Ch] [ebp-Ch]
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a1 = 0;
  HIDWORD(v10) = &ppv;
  LODWORD(v10) = 0;
  if ( GetTargetItemFromMergedFolderIDList(v10, (int)a2, (void **)&CLSID_CDBurn) >= 0
    || (MountPoint = SHCreateItemFromIDList(a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv), MountPoint >= 0) )
  {
    MountPoint = CMountPoint::GetMountPoint(v11, v13);
    if ( MountPoint >= 0 )
    {
      if ( (*(int (**)(void))(*(_DWORD *)v15 + 196))() )
        MountPoint = _GetVolumeNameFromMountPoint(a1, v15, v8, a3, v12);
      else
        MountPoint = -2147467259;
      CMountPoint::Release(v15);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return MountPoint;
}
