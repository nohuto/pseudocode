/*
 * XREFs of ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180469A80
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180469784 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1804695A0 (-_GetVolumeLimit@@YA_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_HandleFileTooLarge(CFSTransfer *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rsi
  unsigned __int64 VolumeLimit; // rax
  LPDWORD lpTotalNumberOfClusters; // [rsp+20h] [rbp-48h]
  LPWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  DWORD SectorsPerCluster; // [rsp+38h] [rbp-30h] BYREF
  DWORD BytesPerSector; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD TotalNumberOfClusters; // [rsp+40h] [rbp-28h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+44h] [rbp-24h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-20h] BYREF

  v2 = 2555907;
  if ( *((_QWORD *)this + 34) )
  {
    pszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    v5 = (const WCHAR *)*((_QWORD *)this + 34);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v4, v3, v5, v6, (__int64)lpTotalNumberOfClusters, (char **)&pszPath) >= 0 )
    {
      PathStripToRootW(pszPath);
      if ( GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        if ( GetDiskFreeSpaceExW(pszPath, 0LL, &TotalNumberOfBytes, 0LL) )
        {
          v7 = BytesPerSector * SectorsPerCluster
             + *((_QWORD *)this + 29)
             - 1LL
             - ((unsigned __int64)(BytesPerSector * SectorsPerCluster) + *((_QWORD *)this + 29) - 1LL)
             % (BytesPerSector * SectorsPerCluster);
          VolumeLimit = _GetVolumeLimit((char *)pszPath);
          if ( VolumeLimit )
          {
            if ( v7 > VolumeLimit )
              v2 = -2144927731;
          }
        }
      }
    }
    if ( pszPath )
      CoTaskMemFree(pszPath);
  }
  return v2;
}
