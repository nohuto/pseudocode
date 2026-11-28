/*
 * XREFs of ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z @ 0x69B581B1
 * Callers:
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SGJPBGPAPAV1@@Z @ 0x69B9305E (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SGJPBGPAPAV1@@Z.c)
 * Callees:
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 *     ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8 (-IsLowMICProcess@@YGHXZ.c)
 *     ??0CMtPtLocal@@QAE@XZ @ 0x698FBE63 (--0CMtPtLocal@@QAE@XZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(unsigned __int16 *a1, CMtPtLocal **a2)
{
  int v3; // edi
  CMtPtLocal *v4; // eax
  CMtPtLocal *v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  size_t v9; // [esp-4h] [ebp-18h]
  unsigned int v10; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-10h]

  v3 = -2147024882;
  v4 = (CMtPtLocal *)operator new(0x240u);
  if ( v4 )
    v5 = CMtPtLocal::CMtPtLocal(v4);
  else
    v5 = 0;
  *a2 = v5;
  if ( v5 )
  {
    v3 = StringCchCopyW(260, (char *)v5 + 32, a1, v10, v11);
    if ( v3 >= 0 )
    {
      v6 = 131097;
      if ( !IsLowMICProcess() )
        v6 = 131103;
      CRegSupport::RSInitRoot(
        v5,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        (unsigned __int16 *)v5 + 16,
        v6,
        v7,
        v7);
      LODWORD(v9) = 260;
      PathCchAddBackslash((PWSTR)v5 + 16, v9);
      *((_DWORD *)v5 + 140) = 0;
      *((_DWORD *)v5 + 141) = 1;
    }
  }
  return v3;
}
