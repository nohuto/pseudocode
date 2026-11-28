/*
 * XREFs of ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z @ 0x69B94535 (-GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 *     ?GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69B946EC (-GetImageFileInfo@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z @ 0x69B955C6 (-_GetVirtualDriveHandleAndLockedState@@YGJPBGPAPAXPA_N@Z.c)
 */

int __userpurge _DoesVolumeMatchImage@<eax>(
        _BYTE *a1@<edx>,
        const unsigned __int16 *a2,
        struct _BY_HANDLE_FILE_INFORMATION a3,
        bool *a4,
        bool *a5)
{
  int VirtualDriveHandleAndLockedState; // esi
  void *v7; // ecx
  size_t v9; // [esp-4h] [ebp-78h]
  void **v10; // [esp+0h] [ebp-74h]
  bool *v11; // [esp+4h] [ebp-70h]
  _BY_HANDLE_FILE_INFORMATION v12; // [esp+10h] [ebp-64h] BYREF
  DISK_INFORMATION v13; // [esp+44h] [ebp-30h] BYREF
  int v14; // [esp+70h] [ebp-4h]

  *a1 = 0;
  *(_DWORD *)&v13.DiskBarCode[4] = 0;
  *(_BYTE *)a3.nFileIndexLow = 0;
  v14 = 0;
  VirtualDriveHandleAndLockedState = _GetVirtualDriveHandleAndLockedState(
                                       (const unsigned __int16 *)a3.nFileIndexLow,
                                       v10,
                                       v11);
  if ( VirtualDriveHandleAndLockedState >= 0 )
  {
    *(_DWORD *)&v13.NumberOfSessions = 0;
    LOBYTE(v14) = 1;
    VirtualDriveHandleAndLockedState = GetDiskInformation(*(void **)&v13.DiskBarCode[4], (LPVOID *)&v13);
    if ( VirtualDriveHandleAndLockedState >= 0 )
    {
      if ( v13.Length[0] )
      {
        LODWORD(v9) = 52;
        memset(&v12, 0, v9);
        VirtualDriveHandleAndLockedState = GetImageFileInfo(*(const WCHAR **)&v13.NumberOfSessions, &v12);
        if ( VirtualDriveHandleAndLockedState >= 0
          && v12.dwVolumeSerialNumber == a3.ftLastWriteTime.dwHighDateTime
          && v12.nFileIndexHigh == a3.nNumberOfLinks
          && v12.nFileIndexLow == a3.nFileIndexHigh )
        {
          *a1 = 1;
        }
      }
    }
    LOBYTE(v14) = 2;
    CoTaskMemFree(*(LPVOID *)&v13.NumberOfSessions);
  }
  v14 = 3;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(*(void **)&v13.DiskBarCode[4]) )
    CloseHandle(v7);
  return VirtualDriveHandleAndLockedState;
}
