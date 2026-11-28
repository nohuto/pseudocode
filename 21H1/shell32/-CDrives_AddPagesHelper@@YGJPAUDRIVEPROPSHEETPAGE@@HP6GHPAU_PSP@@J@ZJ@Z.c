/*
 * XREFs of ?CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z @ 0x69ADA0FC
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     _CDrives_AddPages@12 @ 0x69ADD170 (_CDrives_AddPages@12.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     ?CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9EE4 (-CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YGHPBGH@Z @ 0x69ADA18A (-CDrives_EnablePropertiesTools@@YGHPBGH@Z.c)
 */

int __userpurge CDrives_AddPagesHelper@<eax>(
        int a1@<edx>,
        const PROPSHEETPAGEW_V4 *a2@<ecx>,
        struct DRIVEPROPSHEETPAGE *a3,
        struct _PROPSHEETPAGEW *a4,
        int (__stdcall *a5)(struct _PSP *, int),
        int a6)
{
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  int (__stdcall *v9)(struct _PSP *, int); // [esp+0h] [ebp-8h]
  int v10; // [esp+4h] [ebp-4h]
  int v11; // [esp+4h] [ebp-4h]

  if ( a1 != 1 && a1 != 4 )
  {
    if ( CDrives_EnablePropertiesTools(v8, v10) )
    {
      a2->pszTemplate = (LPCWSTR)1081;
      a2->pfnDlgProc = (DLGPROC)_DiskToolsDlgProc;
      CDrives_AddPage((int (__thiscall *)(_DWORD, HPROPSHEETPAGE, const struct _PROPSHEETPAGEW *))a3, a2, a4, v9, v11);
    }
    if ( !SHRestrictionLookup(
            1073741881,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber)
      && !IsOS_OS_WOW6432() )
    {
      a2->pszTemplate = (LPCWSTR)1088;
      a2->pfnDlgProc = (DLGPROC)_DriveHWDlgProc;
      CDrives_AddPage((int (__thiscall *)(_DWORD, HPROPSHEETPAGE, const struct _PROPSHEETPAGEW *))a3, a2, a4, v9, v11);
    }
  }
  return 0;
}
