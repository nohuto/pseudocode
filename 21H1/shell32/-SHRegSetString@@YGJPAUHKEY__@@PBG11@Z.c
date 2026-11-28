/*
 * XREFs of ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?SampleEnlightenmentUser@@YGJXZ @ 0x69906F2E (-SampleEnlightenmentUser@@YGJXZ.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 *     ?_CreateHKCUApplicationKey@@YGHPBGH@Z @ 0x69ABADA1 (-_CreateHKCUApplicationKey@@YGHPBGH@Z.c)
 *     ?_MimeTypeSet@@YGJPBG0@Z @ 0x69AC25AC (-_MimeTypeSet@@YGJPBG0@Z.c)
 *     ?_StartMenuClientSet@@YGJPBG0@Z @ 0x69AC2B55 (-_StartMenuClientSet@@YGJPBG0@Z.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x69AEE560 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@A.c)
 *     ?SetString@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAG@Z @ 0x69B37F90 (-SetString@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAG@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UAGJXZ @ 0x69B50A80 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UAGJXZ.c)
 *     ?_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z @ 0x69B535C2 (-_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57BF0 (-SetDriveLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z @ 0x69B8FDBE (-_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z @ 0x69BD05B0 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z.c)
 *     ?WriteWallpaperStyleToReg@@YGJK@Z @ 0x69C756B8 (-WriteWallpaperStyleToReg@@YGJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z @ 0x69C75736 (-_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CGJK@Z @ 0x69C8AA6D (-s_SetBackgroundColor@CDesktopWallpaper@@CGJK@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z @ 0x69C8AB0B (-s_UpdateImageHistory@CDesktopWallpaper@@CGJPBG@Z.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x69CC5175 (_CreatePerUserProtocolIdentifier@4.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

LSTATUS __userpurge SHRegSetString@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValueName,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  unsigned int v6; // esi
  LSTATUS result; // eax
  unsigned int v8; // [esp+0h] [ebp-8h]
  struct _SECURITY_ATTRIBUTES *v9; // [esp+4h] [ebp-4h]

  v6 = wcslen(a4);
  if ( v6 >= 0x7FFFFFFF )
    result = 534;
  else
    result = _RegSetKeyValueWithSDDL(a1, a2, lpValueName, 1u, a4, 2 * v6 + 2, a2, v8, v9);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
