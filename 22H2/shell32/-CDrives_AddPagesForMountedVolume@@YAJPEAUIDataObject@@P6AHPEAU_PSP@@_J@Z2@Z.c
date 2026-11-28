/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802D2408
 * Callers:
 *     CDrives_AddPages @ 0x1802D65D0 (CDrives_AddPages.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800528D8 (IDLData_InitializeClipboardFormats.c)
 *     SHCreateItemFromParsingName @ 0x180070200 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801D84E0 (DragQueryFileAorW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x1802D2618 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802D2C9C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     CreatePropertySheetPageW @ 0x18057C0E0 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18057C25C (DestroyPropertySheetPage.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDrives_AddPagesForMountedVolume(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  HPROPSHEETPAGE v11; // rax
  struct _PSP *v12; // rbx
  UINT DriveTypeW; // eax
  STGMEDIUM v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  int v20; // [rsp+60h] [rbp-A0h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+70h] [rbp-90h] BYREF
  struct CDriveProps *v22; // [rsp+E0h] [rbp-20h] BYREF
  int v23; // [rsp+14Ch] [rbp+4Ch]
  void *ppv[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPath[264]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  IDLData_InitializeClipboardFormats();
  v16 = g_cfMountedVolume;
  v17 = 0LL;
  v18 = 1;
  v19 = -1;
  v20 = 1;
  memset(&v15, 0, sizeof(v15));
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(a1, &v16, &v15);
  if ( v6 >= 0 )
  {
    memset_0(&constPropSheetPagePointer, 0, 0xE0uLL);
    DragQueryFileAorW(v15.hBitmap, 0, (char *)pszPath, 0x104u, 0, 0);
    ppv[0] = 0LL;
    v7 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = CreateDriveProps((struct IShellItem *)ppv[0], &v22);
      v6 = v10;
      if ( v10 >= 0 )
      {
        constPropSheetPagePointer.dwSize = 224;
        constPropSheetPagePointer.dwFlags = 0;
        constPropSheetPagePointer.hInstance = g_hinst;
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
        v23 = 1;
        v11 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v12 = v11;
        if ( v11 )
        {
          if ( !a2(v11, a3) )
            DestroyPropertySheetPage(v12);
          DriveTypeW = GetDriveTypeW(pszPath);
          CDrives_AddPagesHelper(&constPropSheetPagePointer, DriveTypeW, (int (*)(struct _PSP *, __int64))a2, a3);
          v6 = 0;
          goto LABEL_12;
        }
        v6 = -2147024882;
        v8 = 2147942414LL;
        v9 = 1834LL;
      }
      else
      {
        v8 = (unsigned int)v10;
        v9 = 1824LL;
      }
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 1823LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v8);
LABEL_12:
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)ppv);
  }
  ReleaseStgMedium(&v15);
  return (unsigned int)v6;
}
