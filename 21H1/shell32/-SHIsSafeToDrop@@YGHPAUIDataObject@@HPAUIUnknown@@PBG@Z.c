/*
 * XREFs of ?SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z @ 0x69A44AC9
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z @ 0x69A418B4 (-IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z @ 0x69A3CB8D (-CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z.c)
 *     _PathIsEqualOrSubFolderOfKnownFolders@16 @ 0x69A65FA9 (_PathIsEqualOrSubFolderOfKnownFolders@16.c)
 */

int __userpurge SHIsSafeToDrop@<eax>(
        int a1@<edx>,
        CIDLDataObj *a2@<ecx>,
        struct IDataObject *a3,
        const WCHAR *lpString1,
        struct IUnknown *a5,
        const unsigned __int16 *a6)
{
  CLIPFORMAT v6; // ax
  int v8; // esi
  int Blob; // eax
  IDataObject_vtbl *v10; // ebx
  void *v12; // [esp+0h] [ebp-40h]
  struct IUnknown *v13; // [esp+0h] [ebp-40h]
  const void *v14; // [esp+0h] [ebp-40h]
  unsigned int v15; // [esp+4h] [ebp-3Ch]
  struct ISecurityZoneChecker **v16; // [esp+4h] [ebp-3Ch]
  unsigned int v17; // [esp+4h] [ebp-3Ch]
  struct IDataObject v19; // [esp+18h] [ebp-28h] BYREF
  struct IDataObject v20; // [esp+1Ch] [ebp-24h] BYREF
  int v21[7]; // [esp+20h] [ebp-20h] BYREF

  v20.__vftable = (IDataObject_vtbl *)a3;
  v6 = word_69D43BD0;
  v8 = 1;
  if ( !word_69D43BD0 )
  {
    v6 = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_69D43BD0 = v6;
  }
  Blob = DataObj_GetBlob(v6, a2, &v19, 4u, v12, v15);
  v10 = 0;
  if ( Blob >= 0 )
    v10 = v19.__vftable;
  if ( v10 )
  {
    if ( lpString1 )
    {
      if ( *lpString1 )
      {
        v21[0] = (int)&FOLDERID_StartMenu;
        v21[1] = (int)&FOLDERID_CommonStartMenu;
        v21[2] = (int)&FOLDERID_Programs;
        v21[3] = (int)&FOLDERID_CommonPrograms;
        v21[4] = (int)&FOLDERID_Startup;
        v21[5] = (int)&FOLDERID_CommonStartup;
        v21[6] = (int)&FOLDERID_ApplicationShortcuts;
        if ( PathIsEqualOrSubFolderOfKnownFolders(lpString1, (int)v21, 7) )
          return 0;
      }
    }
    v8 = 1;
    if ( !a1 )
      return v8;
    if ( CheckSecurityZoneUrl(
           (int)v10,
           (int)lpString1,
           (const unsigned __int16 *)0x210E,
           0,
           (unsigned int)v20.__vftable,
           0,
           v13,
           v16) )
    {
      return 0;
    }
    if ( !word_69D43BD0 )
      word_69D43BD0 = RegisterClipboardFormatW(L"UntrustedDragDrop");
    v20.__vftable = 0;
    DataObj_SetBlob(&v20, 4u, v14, v17);
  }
  return v8;
}
