/*
 * XREFs of _CDrives_AddPages@12 @ 0x69ADD170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9EE4 (-CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z @ 0x69ADA0FC (-CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CreateDriveProps@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAVCDriveProps@@@Z @ 0x69ADA896 (-CreateDriveProps@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAVCDriveProps@@@Z.c)
 */

int __stdcall CDrives_AddPages(
        struct IDataObject *a1,
        int (__stdcall *a2)(struct _PSP *, int),
        struct _PROPSHEETPAGEW *a3)
{
  unsigned int *v3; // ebx
  unsigned int v4; // eax
  ITEMIDLIST *v5; // esi
  void *DriveProps; // eax
  int v7; // edi
  struct DRIVEPROPSHEETPAGE *v8; // edi
  int DriveNumberW; // eax
  int DriveTypeW; // eax
  size_t v12; // [esp-4h] [ebp-2DCh]
  size_t v13; // [esp-4h] [ebp-2DCh]
  struct tagSTGMEDIUM *v14; // [esp+0h] [ebp-2D8h]
  int (__stdcall *v15)(struct _PSP *, int); // [esp+0h] [ebp-2D8h]
  struct _IDA **v16; // [esp+4h] [ebp-2D4h]
  const char *v17; // [esp+4h] [ebp-2D4h]
  int v18; // [esp+8h] [ebp-2D0h]
  void (__stdcall *StackCookie)(LPSTGMEDIUM); // [esp+Ch] [ebp-2CCh] BYREF
  unsigned int *StackCookie_4; // [esp+10h] [ebp-2C8h] BYREF
  struct DRIVEPROPSHEETPAGE *v21; // [esp+14h] [ebp-2C4h] BYREF
  PROPSHEETPAGEW_V4 v22; // [esp+18h] [ebp-2C0h] BYREF
  LPCWSTR *v23; // [esp+54h] [ebp-284h] BYREF
  LPVOID pv; // [esp+B8h] [ebp-220h]
  STGMEDIUM v25; // [esp+BCh] [ebp-21Ch] BYREF
  _BYTE v26[524]; // [esp+C8h] [ebp-210h] BYREF

  pv = a1;
  memset(&v25, 0, sizeof(v25));
  v21 = (struct DRIVEPROPSHEETPAGE *)a2;
  _InitClipboardFormats();
  if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a1, &v25, &StackCookie_4, v14, v16) & 0x80000000) != 0 )
    v3 = 0;
  else
    v3 = StackCookie_4;
  StackCookie = (void (__stdcall *)(LPSTGMEDIUM))v3;
  if ( !v3 )
  {
    CDrives_AddPagesForMountedVolume(
      (struct DRIVEPROPSHEETPAGE *)a2,
      (int)pv,
      a3,
      (int (__stdcall *)(struct _PSP *, int))HIDWORD(v12),
      (int)v17);
    goto LABEL_23;
  }
  v4 = 0;
  StackCookie_4 = 0;
  if ( !*v3 )
  {
LABEL_23:
    v7 = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v5 = (ITEMIDLIST *)IDA_ILClone(v3, v4);
    pv = v5;
    if ( !v5 )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
        (void *)0x8007000E,
        HIDWORD(v12),
        v17,
        v18);
      goto LABEL_24;
    }
    LODWORD(v12) = 160;
    memset(&v22, 0, v12);
    DriveProps = (void *)CreateDriveProps(v5, (struct CMountPoint *)&v23);
    v7 = (int)DriveProps;
    if ( (int)DriveProps < 0 )
      break;
    v22.dwFlags = 0;
    LODWORD(v13) = 520;
    v22.hInstance = g_hinst;
    v22.dwSize = 160;
    v22.pszTemplate = (LPCWSTR)1080;
    v22.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
    memset(v26, 0, v13);
    if ( *v3 > 1 )
    {
      (*((void (__thiscall **)(LPCWSTR *, _BYTE *, int))*v23 + 5))(v23, v26, 260);
      v3 = (unsigned int *)StackCookie;
      v22.dwFlags = 8;
      v22.pszTitle = (LPCWSTR)v26;
    }
    v8 = v21;
    if ( !CDrives_AddPage(
            (int (__thiscall *)(_DWORD, HPROPSHEETPAGE, const struct _PROPSHEETPAGEW *))v21,
            &v22,
            a3,
            v15,
            (int)v17) )
    {
      CoTaskMemFree(v5);
      goto LABEL_23;
    }
    if ( *v3 == 1 )
    {
      DriveNumberW = PathGetDriveNumberW(v23[1]);
      if ( DriveNumberW == -1 )
        DriveTypeW = GetDriveTypeW(v23[1]);
      else
        DriveTypeW = DriveType(DriveNumberW);
      CDrives_AddPagesHelper(DriveTypeW, &v22, v8, a3, (int (__stdcall *)(struct _PSP *, int))HIDWORD(v12), (int)v17);
    }
    CoTaskMemFree(v5);
    v4 = (unsigned int)StackCookie_4 + 1;
    StackCookie_4 = (unsigned int *)v4;
    if ( v4 >= *v3 )
      goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
    DriveProps,
    HIDWORD(v13),
    v17,
    v18);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_24:
  StackCookie = ReleaseStgMedium;
  v21 = (struct DRIVEPROPSHEETPAGE *)&v25;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie, &v21);
  return v7;
}
