/*
 * XREFs of ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F
 * Callers:
 *     ??1?$CAutoHandle@PAX@@QAE@XZ @ 0x6996ED74 (--1-$CAutoHandle@PAX@@QAE@XZ.c)
 *     ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0 (--1-$CTSmartObj@PAXV-$CAutoHandle_Policy@PAX@@@@QAE@XZ.c)
 *     ?GetCurrentProcessName@@YGJPAGK@Z @ 0x69A2674E (-GetCurrentProcessName@@YGJPAGK@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x69A6E463 (-GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 *     ?GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69B946EC (-GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04 (-MountDiscImage@@YGJPAUIShellItem@@HPAK@Z.c)
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z @ 0x69B955C6 (-_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z.c)
 *     ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB (-ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z.c)
 *     ??1CFSItemResources@@AAE@XZ @ 0x69C11BE2 (--1CFSItemResources@@AAE@XZ.c)
 *     ??1CFSTransfer@@EAE@XZ @ 0x69C11CFF (--1CFSTransfer@@EAE@XZ.c)
 *     ??_G?$CRefCountedObject@V?$CAutoHandle@PAX@@@@QAEPAXI@Z @ 0x69C12008 (--_G-$CRefCountedObject@V-$CAutoHandle@PAX@@@@QAEPAXI@Z.c)
 *     ??_GCHandleStream@@AAEPAXI@Z @ 0x69C12171 (--_GCHandleStream@@AAEPAXI@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z @ 0x69C148D9 (-MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ @ 0x69C17A6C (-_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ.c)
 *     ?_ReleaseFileHandles@CFSTransfer@@AAEXXZ @ 0x69C19A90 (-_ReleaseFileHandles@CFSTransfer@@AAEXXZ.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z @ 0x69C1A54B (-_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CAutoHandle_Policy<void *>::IsEmpty(void *this)
{
  return !this || this == (void *)-1;
}
