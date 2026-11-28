/*
 * XREFs of ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x180374164
 * Callers:
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1803BD6FC (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x18009B04C (-IsLowMICProcess@@YAHXZ.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800F87E8 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1804608F8 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(char *a1, struct CMountPoint **a2)
{
  int v4; // esi
  CMtPtLocal *v5; // rax
  CMtPtLocal *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+30h] [rbp-28h]

  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CMtPtLocal::CMtPtLocal(v5);
  else
    v6 = 0LL;
  *a2 = v6;
  if ( v6 )
  {
    v4 = StringCchCopyW((char *)v6 + 52, 260LL, a1);
    if ( v4 >= 0 )
    {
      v7 = 131097;
      if ( !(unsigned int)IsLowMICProcess() )
        v7 = 131103;
      CRegSupport::RSInitRoot(
        v6,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        (const unsigned __int16 *)v6 + 26,
        v7,
        v9,
        v10);
      PathCchAddBackslash((PWSTR)v6 + 26, 0x104uLL);
      *((_DWORD *)v6 + 146) = 0;
      *((_DWORD *)v6 + 147) = 1;
    }
  }
  return (unsigned int)v4;
}
