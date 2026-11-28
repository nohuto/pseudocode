/*
 * XREFs of ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0
 * Callers:
 *     ?CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z @ 0x69A28710 (-CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z.c)
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?CDBurn_IsLiveFS@@YGXPBGPAH@Z @ 0x69A28B32 (-CDBurn_IsLiveFS@@YGXPBGPAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CGHPBG@Z @ 0x69A347B5 (-_UserChoseMastered@CCDBurn@@CGHPBG@Z.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_dD@24 @ 0x69A358FB (_WPP_SF_dD@24_ea_69A358FB.c)
 *     _WPP_SF_s@20 @ 0x69A3598A (_WPP_SF_s@20_ea_69A3598A.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 *     ?IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z @ 0x69BFF3B2 (-IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z.c)
 *     ?Release@CSuppressAutoplay@@UAGKXZ @ 0x69BFFA80 (-Release@CSuppressAutoplay@@UAGKXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFAC3 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFB56 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 */

int __fastcall CCDBurn::_EnsureUserIntentForDisc(int a1, int a2, int a3, int a4)
{
  int v5; // esi
  BOOL v6; // ecx
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  CSuppressAutoplay *v9; // ebx
  const char *v10; // ecx
  void *v12; // ecx
  SIZE_T v14; // [esp-4h] [ebp-3Ch]
  int v15; // [esp+0h] [ebp-38h]
  unsigned __int16 *v16; // [esp+0h] [ebp-38h]
  int v17; // [esp+0h] [ebp-38h]
  void *v18; // [esp+0h] [ebp-38h]
  int v19; // [esp+4h] [ebp-34h]
  unsigned int v20; // [esp+4h] [ebp-34h]
  unsigned int v21; // [esp+4h] [ebp-34h]
  BOOL v22; // [esp+Ch] [ebp-2Ch]
  BOOL pvData; // [esp+18h] [ebp-20h] BYREF
  unsigned __int16 v26[2]; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned __int16 v27[2]; // [esp+20h] [ebp-18h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-14h] BYREF
  WCHAR pszRoot[6]; // [esp+28h] [ebp-10h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2, a4);
  v5 = 1;
  pvData = a4 == 0;
  if ( IsValidMediaPresent((HWND)pvData, 0, v15, v19) != 2 )
    goto LABEL_20;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
  if ( CCDBurn::_StagingAreaHasFiles(v16) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
    return 3;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
  v6 = a1 || !a4;
  if ( IsValidMediaPresent((HWND)pvData, v6, v17, v20) == 1 )
  {
LABEL_20:
    *(_DWORD *)v27 = 0;
    if ( CCDBurn::_GetCachedMediaInfo(v27, (const unsigned __int16 *)4, v16, v20) )
    {
      PathBuildRootW(pszRoot, a2);
      if ( pszRoot[0] )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
        CDBurn_OnMediaChange(1, pszRoot);
      }
    }
    CDBurn_IsLiveFS(a3, &pvData);
    if ( pvData )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
      return 2;
    }
    *(_DWORD *)v26 = 1;
    CCDBurn::_GetCachedMediaInfo(v26, (const unsigned __int16 *)4, v18, v21);
    if ( !*(_DWORD *)v26 || CCDBurn::_UserChoseMastered((const unsigned __int16 *)HIDWORD(v14)) || !a1 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
      return 3;
    }
    pcbData = 4;
    v22 = 0;
    pvData = 0;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
            L"DefaultToMastered",
            0,
            &pvData,
            &pcbData) )
      v22 = pvData;
    LODWORD(v14) = 32;
    ProcessHeap = GetProcessHeap();
    v8 = (char *)HeapAlloc(ProcessHeap, 8u, v14);
    v9 = (CSuppressAutoplay *)v8;
    if ( !v8 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)pszRoot);
      _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *((_DWORD *)v8 + 1) = 1;
    *((_DWORD *)v8 + 2) = 0;
    *(_DWORD *)v8 = &CSuppressAutoplay::`vftable';
    *(GUID *)(v8 + 12) = GUID_NULL;
    *((_DWORD *)v8 + 7) = 0;
    *((_DWORD *)v8 + 2) = a2;
    *(GUID *)(v8 + 12) = CLSID_PrepareDiscCancelAutoPlay;
    CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v8);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v10 = "mastered";
      if ( !v22 )
        v10 = "LiveFS";
      WPP_SF_s(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v10);
    }
    v5 = CUdfFormatter::ShowPrepareDiscDialog(a1, a2, v22);
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v9);
    CSuppressAutoplay::Release(v9);
  }
  return v5;
}
