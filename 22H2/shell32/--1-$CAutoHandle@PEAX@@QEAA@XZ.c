/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1801E7298
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180089A10 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     _CApplicationAssociationRegistration::QueryCurrentDefault_::_1_::dtor$2 @ 0x180160B30 (_CApplicationAssociationRegistration--QueryCurrentDefault_--_1_--dtor$2.c)
 *     _GetCurrentProcessName_::_1_::dtor$0 @ 0x1801E75A8 (_GetCurrentProcessName_--_1_--dtor$0.c)
 *     _GetFileUriStringFromAppDataUri_::_1_::dtor$1 @ 0x180247597 (_GetFileUriStringFromAppDataUri_--_1_--dtor$1.c)
 *     _CPCSettingsEnum::_EnsureCollection_::_1_::dtor$0 @ 0x1802932C3 (_CPCSettingsEnum--_EnsureCollection_--_1_--dtor$0.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802BD6C8 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     _GetImageFileInfo_::_1_::dtor$0 @ 0x1803BF380 (_GetImageFileInfo_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$1 @ 0x1803BFC61 (_MountDiscImage_--_1_--dtor$1.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$0 @ 0x1803C04DA (__DoesVolumeMatchImage_--_1_--dtor$0.c)
 *     __GetVirtualDriveHandleAndLockedState_::_1_::dtor$0 @ 0x1803C065C (__GetVirtualDriveHandleAndLockedState_--_1_--dtor$0.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$4 @ 0x18041F89C (_ConvertMSUriToFileUri_--_1_--dtor$4.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$2 @ 0x1804612CD (_CFSTransfer--CFSTransfer_--_1_--dtor$2.c)
 *     _CFSTransfer::CFSTransfer_::_1_::dtor$3 @ 0x1804612DD (_CFSTransfer--CFSTransfer_--_1_--dtor$3.c)
 *     _MoveFileWithUsnSourceInfo_::_1_::dtor$0 @ 0x180465026 (_MoveFileWithUsnSourceInfo_--_1_--dtor$0.c)
 *     _CFSTransfer::_ShouldRetryCopy_::_1_::dtor$0 @ 0x18046C529 (_CFSTransfer--_ShouldRetryCopy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
