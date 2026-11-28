/*
 * XREFs of ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A
 * Callers:
 *     ?SHIsVirtualDevice@@YGHPAX@Z @ 0x69B57B74 (-SHIsVirtualDevice@@YGHPAX@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z @ 0x69B580E6 (-TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z.c)
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94853 (-GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetVhdFileName@@YGJPBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PAPAG@Z @ 0x69B9494E (-GetVhdFileName@@YGJPBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PAPAG@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x69B955A0 (-_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

int __fastcall GetDiskInformation(void *a1, LPVOID *a2)
{
  signed int VhdFileName; // ebx
  signed int StorageDependencyInformation; // eax
  struct _STORAGE_DEPENDENCY_INFO *v5; // esi
  int v6; // eax
  signed int v7; // eax
  bool v8; // sf
  const struct _STORAGE_DEPENDENCY_INFO_TYPE_2 *v10; // [esp+0h] [ebp-1034h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-1034h]
  void **v12; // [esp+4h] [ebp-1030h]
  enum DISC_IMAGE_TYPE_FLAGS *v13; // [esp+4h] [ebp-1030h]
  PSTORAGE_DEPENDENCY_INFO v16; // [esp+1Ch] [ebp-1018h] BYREF
  ULONG SizeUsed; // [esp+20h] [ebp-1014h] BYREF
  _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [esp+24h] [ebp-1010h] BYREF
  int v19; // [esp+1030h] [ebp-4h]

  SizeUsed = 0;
  VhdFileName = 0;
  memset(a2, 0, 0x1Cu);
  StorageDependencyInfo.Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
  StorageDependencyInformation = GetStorageDependencyInformation(
                                   a1,
                                   GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
                                   0x1000u,
                                   &StorageDependencyInfo,
                                   &SizeUsed);
  if ( StorageDependencyInformation == 1 || StorageDependencyInformation == -1069940715 )
  {
    *(_BYTE *)a2 = 0;
    return VhdFileName;
  }
  v5 = 0;
  v16 = 0;
  v19 = 0;
  if ( !StorageDependencyInformation )
    goto LABEL_14;
  if ( StorageDependencyInformation == 122 )
  {
    v6 = CTLocalAllocPolicy::Alloc(64, (void *)SizeUsed, &v16, (unsigned int)v10, v12);
    v5 = v16;
    VhdFileName = v6;
    if ( v6 < 0 )
      goto LABEL_17;
    v16->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    v7 = GetStorageDependencyInformation(a1, GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES, SizeUsed, v5, &SizeUsed);
    VhdFileName = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      VhdFileName = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( v8 )
      goto LABEL_17;
  }
  else
  {
    VhdFileName = StorageDependencyInformation > 0
                ? (unsigned __int16)StorageDependencyInformation | 0x80070000
                : StorageDependencyInformation;
  }
  if ( VhdFileName >= 0 )
  {
LABEL_14:
    *(_BYTE *)a2 = 1;
    CoTaskMemFree(a2[1]);
    VhdFileName = GetVhdFileName(v10, (unsigned __int16 **)v12);
    if ( VhdFileName >= 0 )
    {
      PathFindExtensionW((LPCWSTR)a2[1]);
      VhdFileName = GetTypeFromExtension(v11, v13);
      if ( VhdFileName >= 0 )
        VhdFileName = _GetStorageTypeForOpenVirtualDisk(0, a2 + 2);
    }
  }
LABEL_17:
  v19 = 1;
  CTContainer_PolicyLocalMem::DestroyMem(v5);
  return VhdFileName;
}
