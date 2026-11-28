/*
 * XREFs of ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01
 * Callers:
 *     ?s_DropThread@CCDBurn@@CGKPAX@Z @ 0x69A35030 (-s_DropThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23 (-_IsBurningNow@CCDBurn@@CGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ @ 0x69A2D8F2 (-_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ.c)
 *     ?_DoDropOperation@CCDBurn@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@H@Z @ 0x69A2DD79 (-_DoDropOperation@CCDBurn@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@H@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3057E (-_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A31083 (-_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A32BA5 (-_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _OpenFolderIfNotAlreadyOpen@4 @ 0x69BFF20A (_OpenFolderIfNotAlreadyOpen@4.c)
 */

int __userpurge CCDBurn::_DoDrop@<eax>(
        CCDBurn *this@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2@<ebx>,
        struct IDataObject *a3,
        int a4)
{
  int DriveIndexForVolumeName; // esi
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // esi
  BOOL v9; // ebx
  int v11; // [esp-4h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-18h]
  int v13; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_ABSOLUTE **v14; // [esp+0h] [ebp-18h]
  int *v15; // [esp+4h] [ebp-14h]
  int v16; // [esp+8h] [ebp-10h]
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  struct IDataObject *v18; // [esp+10h] [ebp-8h]

  v18 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a4);
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(v12, v15);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v6 = *((_DWORD *)this + 154);
    pv = 0;
    v7 = CCDBurn::_EnsureUserIntentForDisc(v6, v16, (char *)this + 68);
    v8 = v7;
    if ( v7 == 2 )
    {
      pv = (LPVOID)1;
    }
    else if ( v7 != 3 )
    {
      return v7 != 1 ? -2147467259 : -2147023673;
    }
    v9 = CCDBurn::_HasFiles(a2, v13) == 0;
    if ( pv )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(
                                  this,
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)this + 147),
                                  v18,
                                  a4);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist(this, v8);
      if ( DriveIndexForVolumeName < 0 )
        return DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( DriveIndexForVolumeName < 0 )
        return DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v18, a4);
      CoTaskMemFree(pv);
    }
    if ( DriveIndexForVolumeName >= 0 && v9 && !CCDBurn::_IsBurningNow() )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(v11, v14);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(v18);
        CoTaskMemFree(v18);
      }
    }
  }
  return DriveIndexForVolumeName;
}
