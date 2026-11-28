/*
 * XREFs of ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x1010716C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x10151BEF (_CreatePerUserExtensionIdentifier@4.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z @ 0x1019B70C (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z.c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z @ 0x10203E50 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QAEXPBG@Z.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102048F6 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z @ 0x102049D1 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YGJPBGPAPAG@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03 (-LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ.c)
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273A40 (-ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281B25 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z @ 0x10285A00 (-Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x10325B9E (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
 *     ?_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z @ 0x10326DB5 (-_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x103BE95D (_CreatePerUserProtocolIdentifier@4.c)
 *     _EncodeRelativePath@20 @ 0x103CE9B3 (_EncodeRelativePath@20.c)
 *     ?_GetFilePath@@YGJPBGPAPAG@Z @ 0x103E0236 (-_GetFilePath@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x10107330 (StringCopyWorkerW_0.c)
 *     StringLengthWorkerW @ 0x10107385 (StringLengthWorkerW.c)
 */

// local variable allocation has failed, the output may be wrong!
int __userpurge StringCchCatW@<eax>(
        int a1@<edx>,
        unsigned __int16 *cchDest,
        unsigned int cchDest_4,
        const unsigned __int16 *a4)
{
  int result; // eax
  wchar_t *v5; // ecx
  size_t v6; // [esp+0h] [ebp-Ch]
  size_t *v7; // [esp+0h] [ebp-Ch]
  const wchar_t *v8; // [esp+4h] [ebp-8h]
  size_t psz; // [esp+8h] [ebp-4h] OVERLAPPED BYREF

  result = 0;
  if ( a1 <= 0 )
    result = -2147024809;
  if ( result >= 0 )
  {
    result = StringLengthWorkerW((STRSAFE_PCNZWCH)&psz, v6, (size_t *)psz);
    if ( result >= 0 )
      return StringCopyWorkerW_0(v5, __PAIR64__((unsigned int)v5, (unsigned int)cchDest), v7, v8, psz);
  }
  return result;
}
