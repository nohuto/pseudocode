/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F
 * Callers:
 *     _CDrives_AddPages@12 @ 0x69ADD170 (_CDrives_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     ?CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z @ 0x69ADA0FC (-CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

HRESULT __userpurge CDrives_AddPagesForMountedVolume@<eax>(
        struct DRIVEPROPSHEETPAGE *a1@<edx>,
        int a2@<ecx>,
        struct _PROPSHEETPAGEW *a3,
        int (__stdcall *a4)(struct _PSP *, int),
        int a5)
{
  HRESULT DriveProps; // esi
  HPROPSHEETPAGE v7; // eax
  struct _PSP *v8; // esi
  size_t v10; // [esp-4h] [ebp-300h]
  struct IShellItem *v11; // [esp+0h] [ebp-2FCh]
  struct CDriveProps **v12; // [esp+4h] [ebp-2F8h]
  int v13; // [esp+8h] [ebp-2F4h]
  void (__stdcall *v14)(LPSTGMEDIUM); // [esp+10h] [ebp-2ECh] BYREF
  struct DRIVEPROPSHEETPAGE *v15; // [esp+14h] [ebp-2E8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+18h] [ebp-2E4h] BYREF
  int v17; // [esp+B4h] [ebp-248h]
  unsigned int v18[5]; // [esp+BCh] [ebp-240h] BYREF
  int v19; // [esp+D0h] [ebp-22Ch] BYREF
  HGLOBAL v20; // [esp+D4h] [ebp-228h]
  int v21; // [esp+D8h] [ebp-224h]
  void *ppv; // [esp+DCh] [ebp-220h] BYREF
  WCHAR pszPath[268]; // [esp+E0h] [ebp-21Ch] BYREF
  int v24; // [esp+2F8h] [ebp-4h]

  v15 = a1;
  IDLData_InitializeClipboardFormats();
  v18[1] = 0;
  v18[3] = -1;
  LOWORD(v18[0]) = g_cfMountedVolume;
  v18[2] = 1;
  v18[4] = 1;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v24 = 0;
  DriveProps = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 v18,
                 &v19);
  if ( DriveProps >= 0 )
  {
    LODWORD(v10) = 160;
    memset(&constPropSheetPagePointer, 0, v10);
    DragQueryFileAorW(v20, 0, (CHAR *)pszPath, 260, 0, 0);
    LOBYTE(v24) = 1;
    ppv = 0;
    DriveProps = SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( DriveProps >= 0 )
    {
      DriveProps = CreateDriveProps(v11, v12);
      if ( DriveProps >= 0 )
      {
        constPropSheetPagePointer.hInstance = g_hinst;
        constPropSheetPagePointer.dwSize = 160;
        constPropSheetPagePointer.dwFlags = 0;
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
        v17 = 1;
        v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v8 = v7;
        if ( v7 )
        {
          if ( !((int (__thiscall *)(struct DRIVEPROPSHEETPAGE *, HPROPSHEETPAGE, struct _PROPSHEETPAGEW *))v15)(
                  v15,
                  v7,
                  a3) )
            DestroyPropertySheetPage(v8);
          GetDriveTypeW(pszPath);
          CDrives_AddPagesHelper(v15, a3, (int (__stdcall *)(struct _PSP *, int))v11, (int)v12);
          DriveProps = 0;
          goto LABEL_10;
        }
        DriveProps = -2147024882;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
      (void *)DriveProps,
      (unsigned int)v11,
      (const char *)v12,
      v13);
LABEL_10:
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppv);
  }
  v24 = -1;
  v14 = ReleaseStgMedium;
  v15 = (struct DRIVEPROPSHEETPAGE *)&v19;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  return DriveProps;
}
