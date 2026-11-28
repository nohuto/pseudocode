/*
 * XREFs of ?PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A2AAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 */

void __userpurge PrepareDiscForBurnRunDllW(
        unsigned __int16 *a1@<edi>,
        HWND a2,
        HINSTANCE a3,
        unsigned __int16 *lpCmdLine,
        int a5)
{
  HRESULT v5; // ebx
  bool v6; // zf
  LPCWSTR *v7; // eax
  LPCWSTR *v8; // esi
  int HasFiles; // edi
  int v10; // ecx
  const unsigned __int16 *v12; // [esp-4h] [ebp-22Ch]
  unsigned int v13; // [esp+0h] [ebp-228h]
  int DriveNumberW; // [esp+Ch] [ebp-21Ch]
  DWORD pcbData; // [esp+10h] [ebp-218h] BYREF
  int pNumArgs; // [esp+14h] [ebp-214h] BYREF
  int pvData; // [esp+18h] [ebp-210h] BYREF
  _WORD v18[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v5 = SHCoInitialize();
  v6 = v5 == 0;
  if ( v5 >= 0 )
  {
    if ( !SHRestrictionLookup(
            1073741911,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      v7 = (LPCWSTR *)CommandLineToArgvW(lpCmdLine, &pNumArgs);
      v8 = v7;
      if ( v7 )
      {
        if ( pNumArgs == 1 )
        {
          HasFiles = 0;
          DriveNumberW = PathGetDriveNumberW(*v7);
          if ( _GetVolumeNameForDriveIndex(v18, v10, a1, v13) < 0
            || (HasFiles = CCDBurn::_StagingAreaHasFiles(v12)) == 0 )
          {
            pvData = 0;
            pcbData = 4;
            if ( !SHGetValueW(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                    L"DefaultToMastered",
                    0,
                    &pvData,
                    &pcbData) )
              HasFiles = pvData;
          }
          SetProcessDPIAware();
          if ( CUdfFormatter::ShowPrepareDiscDialog(a2, DriveNumberW, HasFiles) == 3 )
            ShellExecuteW(0, 0, *v8, 0, 0, 1);
        }
        LocalFree(v8);
      }
    }
    v6 = v5 == 0;
  }
  if ( v6 )
    CoUninitialize();
}
