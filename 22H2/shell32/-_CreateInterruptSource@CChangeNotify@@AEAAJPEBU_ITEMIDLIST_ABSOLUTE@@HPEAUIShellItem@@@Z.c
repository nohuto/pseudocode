/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800AEB00
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18007B480 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$InterruptSourceCreated@AEAI@ChangeNotifyTelemetry@@SAXAEAI@Z @ 0x1800AEC20 (--$InterruptSourceCreated@AEAI@ChangeNotifyTelemetry@@SAXAEAI@Z.c)
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AED4C (-GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800AF19C (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800AF2B8 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IShellItem *a4)
{
  int FileSystemInterruptSource; // ebx
  CChangeNotify *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-18h] BYREF
  struct IChangeNotifySource *v12; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0LL;
  FileSystemInterruptSource = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v10);
  if ( FileSystemInterruptSource >= 0 )
  {
    FileSystemInterruptSource = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 32LL))(
                                  v10,
                                  a2);
    if ( FileSystemInterruptSource >= 0 )
      FileSystemInterruptSource = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem **))v10)(
                                    v10,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( FileSystemInterruptSource >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IChangeNotifySource **))v11->lpVtbl->BindToHandler)(
           v11,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v12) < 0
      || (FileSystemInterruptSource = CChangeNotify::_InsertInterruptSource(this, v12, v11, a3, 0xFFFFFFFF),
          (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)v12 + 16LL))(v12),
          FileSystemInterruptSource < 0) )
    {
      FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(this, v11, a3);
      LODWORD(v10) = CChangeNotify::GetDriveTypeFromIDList(v8, a2);
      ChangeNotifyTelemetry::InterruptSourceCreated<unsigned int &>(&v10);
    }
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)FileSystemInterruptSource;
}
