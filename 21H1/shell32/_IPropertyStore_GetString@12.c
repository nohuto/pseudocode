/*
 * XREFs of _IPropertyStore_GetString@12 @ 0x698C600A
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 *     ?CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AA7830 (-CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z @ 0x69B339A0 (-Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z.c)
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A718 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84583 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B84734 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C63799 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z @ 0x69C9E7F9 (-_ValidateTemplate@COpenSearchLocationCreator@@AAEJPBG@Z.c)
 *     _SHUserGetPasswordHint@8 @ 0x69CB0550 (_SHUserGetPasswordHint@8.c)
 *     ?GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z @ 0x69CB1530 (-GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall IPropertyStore_GetString(void *a1, unsigned int a2, PWSTR *ppszOut)
{
  HRESULT v3; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-14h] BYREF

  *ppszOut = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         a2,
         &propvar);
  if ( v3 >= 0 )
  {
    if ( propvar.vt )
      v3 = PropVariantToStringAlloc(&propvar, ppszOut);
    else
      v3 = -2147023728;
    PropVariantClear(&propvar);
  }
  return v3;
}
