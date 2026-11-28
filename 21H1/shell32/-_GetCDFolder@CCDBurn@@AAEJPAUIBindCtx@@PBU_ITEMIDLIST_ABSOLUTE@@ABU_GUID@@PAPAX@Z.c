/*
 * XREFs of ?_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A2F546
 * Callers:
 *     ?Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69A283B0 (-Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __thiscall CCDBurn::_GetCDFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int DriveIndexForVolumeName; // esi
  size_t v7; // [esp-4h] [ebp-43Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-438h]
  int *v9; // [esp+4h] [ebp-434h]
  int iDrive; // [esp+14h] [ebp-424h]
  LPVOID pv; // [esp+18h] [ebp-420h] BYREF
  WCHAR pszRoot[520]; // [esp+1Ch] [ebp-41Ch] BYREF
  int v13; // [esp+42Ch] [ebp-Ch]
  int v14; // [esp+430h] [ebp-8h]

  *a5 = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(v8, v9);
  if ( DriveIndexForVolumeName >= 0 )
  {
    LODWORD(v7) = 1052;
    memset(&pv, 0, v7);
    PathBuildRootW(pszRoot, iDrive);
    if ( pszRoot[0] )
    {
      v14 = -1;
      v13 = 16;
      DriveIndexForVolumeName = ILCreateFromPathEx(1, (int)&pv, 0);
      if ( DriveIndexForVolumeName >= 0 )
      {
        DriveIndexForVolumeName = CFSFolder_CreateFolder(0, a2, a3, &pv, a4, a5);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return DriveIndexForVolumeName;
}
