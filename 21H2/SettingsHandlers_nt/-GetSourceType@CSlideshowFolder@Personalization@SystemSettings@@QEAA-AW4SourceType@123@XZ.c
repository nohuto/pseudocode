/*
 * XREFs of ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x18013C73C
 * Callers:
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18012EBE4 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013C690 (-GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x18012C714 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetSourceType(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  PWSTR v3; // rax
  int v4; // ecx
  void *v5; // rcx
  PWSTR ppszName; // [rsp+50h] [rbp+20h] BYREF
  void *ppv; // [rsp+58h] [rbp+28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp+30h] BYREF

  if ( !*(_DWORD *)(a1 + 232) )
  {
    *(_DWORD *)(a1 + 232) = 1;
    ppv = 0LL;
    if ( SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           &ppidlLast) >= 0 )
    {
      LODWORD(ppszName) = 0x1000000;
      if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, PWSTR *))(*(_QWORD *)ppv + 72LL))(
             ppv,
             1LL,
             &ppidlLast,
             &ppszName) >= 0 )
      {
        ppszName = 0LL;
        if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 224) + 8LL), SIGDN_FILESYSPATH, &ppszName) >= 0 )
        {
          v3 = ppszName;
          if ( ppszName && *ppszName )
          {
            v4 = SystemSettings::Personalization::IsCloudBrandNameFolder(ppszName, v2) + 1;
            v3 = ppszName;
          }
          else
          {
            v4 = 3;
          }
          *(_DWORD *)(a1 + 232) = v4;
          CoTaskMemFree(v3);
        }
      }
    }
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return *(unsigned int *)(a1 + 232);
}
