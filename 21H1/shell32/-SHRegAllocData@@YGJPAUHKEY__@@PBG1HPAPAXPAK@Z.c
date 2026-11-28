/*
 * XREFs of ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z @ 0x69904922 (-GetString@CRegistryVerbArray@@QAEJHPBGPAPAG@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z @ 0x69960F1B (-GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z.c)
 *     ?GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z @ 0x69962A75 (-GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ @ 0x69A3C89D (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ.c)
 *     ?_AllocStringWithREGSAM@@YGJPAUHKEY__@@PBGKPAPAG@Z @ 0x69AC1730 (-_AllocStringWithREGSAM@@YGJPAUHKEY__@@PBGKPAPAG@Z.c)
 *     ?_GetAppPathKeyHelper@@YGJPAUHKEY__@@PBGPAPAU1@@Z @ 0x69AC205F (-_GetAppPathKeyHelper@@YGJPAUHKEY__@@PBGPAPAU1@@Z.c)
 *     ?_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z @ 0x69AC2109 (-_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z.c)
 *     ?_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z @ 0x69AC22B8 (-_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z.c)
 *     ?_LoadShellDefaultVerbCommand@@YGJPBGPAPAG@Z @ 0x69AC2455 (-_LoadShellDefaultVerbCommand@@YGJPBGPAPAG@Z.c)
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUHKEY__@@PBG@Z @ 0x69B30DDB (-_Initialize@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUHKEY__@@PBG@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B90390 (-_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IAEPAGH@Z @ 0x69BA2688 (-_QuickEnter@CAutoComplete@@IAEPAGH@Z.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD7617 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 *     ?GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C2C8E2 (-GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C7AD71 (-_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z @ 0x69C8AB0B (-s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

unsigned int __userpurge SHRegAllocData@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValue,
        DWORD dwFlags,
        unsigned __int16 *a5,
        int a6,
        void **a7,
        unsigned int *a8)
{
  const WCHAR *v8; // eax
  int v9; // ebx
  int v10; // esi
  LSTATUS ValueW; // eax
  LSTATUS v13; // eax
  void *v14; // eax
  SIZE_T v15; // [esp-4h] [ebp-120h]
  size_t v16; // [esp-4h] [ebp-120h]
  HKEY phkResult; // [esp+10h] [ebp-10Ch] BYREF
  DWORD pcbData; // [esp+14h] [ebp-108h] BYREF
  _BYTE pvData[256]; // [esp+18h] [ebp-104h] BYREF

  v8 = lpValue;
  v9 = 0;
  phkResult = a2;
  if ( a1 && *a1 )
  {
    v9 = 1;
    v13 = RegOpenKeyExW(a2, a1, 0, 1u, &phkResult);
    a2 = phkResult;
    v10 = v13;
    v8 = lpValue;
  }
  else
  {
    v10 = 0;
  }
  if ( v10 )
    goto LABEL_9;
  pcbData = 256;
  ValueW = RegGetValueW(a2, 0, v8, dwFlags, 0, pvData, &pcbData);
  v10 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    LODWORD(v15) = pcbData;
    v14 = CoTaskMemAlloc(v15);
    *(_DWORD *)a5 = v14;
    if ( v14 )
    {
      if ( v10 )
      {
        if ( RegGetValueW(phkResult, 0, lpValue, dwFlags, 0, v14, &pcbData) )
        {
          v10 = 1003;
          CoTaskMemFree(*(LPVOID *)a5);
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        LODWORD(v16) = pcbData;
        memcpy(v14, pvData, v16);
      }
    }
    else
    {
      v10 = 14;
    }
  }
  if ( v9 )
    RegCloseKey(phkResult);
  if ( v10 )
  {
LABEL_9:
    *(_DWORD *)a5 = 0;
    if ( v10 > 0 )
      return (unsigned __int16)v10 | 0x80070000;
  }
  return v10;
}
