/*
 * XREFs of ?_HandleFileTooLarge@CFSTransfer@@AAEJXZ @ 0x69C18554
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetVolumeLimit@@YG_KPBG@Z @ 0x69C181BD (-_GetVolumeLimit@@YG_KPBG@Z.c)
 */

int __thiscall CFSTransfer::_HandleFileTooLarge(CFSTransfer *this)
{
  int v2; // edi
  char **v3; // eax
  const WCHAR *v4; // edx
  char **v5; // ebx
  const WCHAR *v6; // ecx
  __int16 v7; // ax
  __int64 v8; // kr00_8
  unsigned __int64 v9; // kr08_8
  unsigned __int64 VolumeLimit; // rax
  DWORD SectorsPerCluster; // [esp+10h] [ebp-2Ch] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [esp+14h] [ebp-28h] BYREF
  DWORD NumberOfFreeClusters; // [esp+1Ch] [ebp-20h] BYREF
  DWORD TotalNumberOfClusters; // [esp+20h] [ebp-1Ch] BYREF
  DWORD BytesPerSector; // [esp+24h] [ebp-18h] BYREF
  LPWSTR pszPath[4]; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-4h]

  v2 = 2555907;
  if ( *((_DWORD *)this + 38) )
  {
    BytesPerSector = 0;
    pszPath[0] = 0;
    v18 = 0;
    v3 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
    v4 = (const WCHAR *)*((_DWORD *)this + 38);
    v5 = v3;
    v6 = v4;
    SectorsPerCluster = (DWORD)(v4 + 1);
    do
      v7 = *v6++;
    while ( v7 != (_WORD)BytesPerSector );
    if ( _AllocStringWorker<CTCoAllocPolicy>(
           v4,
           (int)((int)v6 - SectorsPerCluster) >> 1,
           (int)((int)v6 - SectorsPerCluster) >> 1,
           v5) >= 0 )
    {
      PathStripToRootW(pszPath[0]);
      if ( GetDiskFreeSpaceW(
             pszPath[0],
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        if ( GetDiskFreeSpaceExW(pszPath[0], 0, &TotalNumberOfBytes, 0) )
        {
          v8 = *((_QWORD *)this + 16) + BytesPerSector * SectorsPerCluster;
          v9 = v8 - 1 - (v8 - 1) % (unsigned __int64)(BytesPerSector * SectorsPerCluster);
          VolumeLimit = _GetVolumeLimit(pszPath[0]);
          if ( VolumeLimit )
          {
            if ( v9 > VolumeLimit )
              v2 = -2144927731;
          }
        }
      }
    }
    v18 = -1;
    if ( pszPath[0] )
    {
      SectorsPerCluster = (DWORD)pszPath[0];
      BytesPerSector = (DWORD)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&BytesPerSector, &SectorsPerCluster);
    }
  }
  return v2;
}
