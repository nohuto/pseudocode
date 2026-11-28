/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6991226D
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$InterruptSourceCreated@AAI@ChangeNotifyTelemetry@@SGXAAI@Z @ 0x6991230F (--$InterruptSourceCreated@AAI@ChangeNotifyTelemetry@@SGXAAI@Z.c)
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AAEIPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699123E2 (-GetDriveTypeFromIDList@CChangeNotify@@AAEIPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *pidl,
        int a3,
        struct IShellItem *a4)
{
  HRESULT FileSystemInterruptSource; // edi
  CChangeNotify *v5; // ecx
  CChangeNotify *DriveTypeFromIDList; // [esp+Ch] [ebp-10h] BYREF
  struct IChangeNotifySource *v8; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  DriveTypeFromIDList = this;
  FileSystemInterruptSource = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( FileSystemInterruptSource >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IChangeNotifySource **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_SFViewObject,
           &_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v8) < 0
      || (FileSystemInterruptSource = CChangeNotify::_InsertInterruptSource(
                                        DriveTypeFromIDList,
                                        v8,
                                        (struct IShellItem *)ppv,
                                        a3,
                                        0xFFFFFFFF),
          (*(void (__thiscall **)(_DWORD, struct IChangeNotifySource *))(*(_DWORD *)v8 + 8))(
            *(_DWORD *)(*(_DWORD *)v8 + 8),
            v8),
          FileSystemInterruptSource < 0) )
    {
      FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(
                                    DriveTypeFromIDList,
                                    (struct IShellItem *)ppv,
                                    a3);
      DriveTypeFromIDList = (CChangeNotify *)CChangeNotify::GetDriveTypeFromIDList(
                                               v5,
                                               (const struct _ITEMIDLIST_ABSOLUTE *)pidl);
      ChangeNotifyTelemetry::InterruptSourceCreated<unsigned int &>(&DriveTypeFromIDList);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return FileSystemInterruptSource;
}
