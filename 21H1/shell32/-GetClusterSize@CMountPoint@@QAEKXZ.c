/*
 * XREFs of ?GetClusterSize@CMountPoint@@QAEKXZ @ 0x69AAC714
 * Callers:
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall CMountPoint::GetClusterSize(CMountPoint *this)
{
  int v1; // ebx
  const WCHAR *v2; // eax
  DWORD NumberOfFreeClusters; // [esp+Ch] [ebp-14h] BYREF
  DWORD TotalNumberOfClusters; // [esp+10h] [ebp-10h] BYREF
  DWORD BytesPerSector; // [esp+14h] [ebp-Ch] BYREF
  DWORD SectorsPerCluster; // [esp+18h] [ebp-8h] BYREF

  v1 = 512;
  v2 = (const WCHAR *)(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 284))(this);
  if ( GetDiskFreeSpaceW(v2, &SectorsPerCluster, &BytesPerSector, &NumberOfFreeClusters, &TotalNumberOfClusters) )
    return BytesPerSector * SectorsPerCluster;
  return v1;
}
