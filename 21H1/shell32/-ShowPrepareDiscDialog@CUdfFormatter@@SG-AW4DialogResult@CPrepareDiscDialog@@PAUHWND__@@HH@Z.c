/*
 * XREFs of ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A2AAF0 (-PrepareDiscForBurnRunDllW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?CanFormatUdf@CFormatEngine@@QAEHXZ @ 0x69A68095 (-CanFormatUdf@CFormatEngine@@QAEHXZ.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YGXPAPAVCFormatEngine@@@Z @ 0x69BFDF41 (--$SafeRelease@VCFormatEngine@@@@YGXPAPAVCFormatEngine@@@Z.c)
 *     ?DoFormat@CUdfFormatter@@AAE?AW4DialogResult@CPrepareDiscDialog@@PBGG@Z @ 0x69BFE012 (-DoFormat@CUdfFormatter@@AAE-AW4DialogResult@CPrepareDiscDialog@@PBGG@Z.c)
 *     ?Initialize@CUdfFormatter@@AAEJH@Z @ 0x69BFE60A (-Initialize@CUdfFormatter@@AAEJH@Z.c)
 *     ??0CPrepareDiscDialog@@QAE@PAVCFormatEngine@@HHH@Z @ 0x69C5AB80 (--0CPrepareDiscDialog@@QAE@PAVCFormatEngine@@HHH@Z.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 */

int __fastcall CUdfFormatter::ShowPrepareDiscDialog(HWND a1, unsigned int a2, int a3)
{
  int v4; // ebx
  int v5; // esi
  unsigned __int16 *v6; // ecx
  BOOL v7; // esi
  int CanFormatUdf; // eax
  int v9; // eax
  int *v11; // [esp+0h] [ebp-9Ch]
  int *v12; // [esp+4h] [ebp-98h]
  unsigned int v14; // [esp+14h] [ebp-88h] BYREF
  _DWORD v15[4]; // [esp+18h] [ebp-84h] BYREF
  int v16; // [esp+28h] [ebp-74h]
  unsigned __int16 v17[34]; // [esp+2Ch] [ebp-70h] BYREF
  int v18; // [esp+70h] [ebp-2Ch] BYREF
  int v19; // [esp+74h] [ebp-28h]
  CFormatEngine *v20[3]; // [esp+78h] [ebp-24h] BYREF
  HANDLE hMutex; // [esp+84h] [ebp-18h]
  int v22; // [esp+98h] [ebp-4h]

  do
  {
    v18 = -1;
    v4 = 0;
    v19 = 0;
    v5 = 1;
    memset(v20, 0, sizeof(v20));
    hMutex = 0;
    v22 = 0;
    if ( CUdfFormatter::Initialize((CUdfFormatter *)&v18, a2) >= 0 )
    {
      if ( CCDBurn::_GetCachedDriveInfoForDriveIndex(0, a2, 0, v6, 0, &v14, v11, v12) >= 0 )
        v5 = v14 != 0;
      v7 = a3 || !v5;
      CanFormatUdf = CFormatEngine::CanFormatUdf(v20[0]);
      CPrepareDiscDialog::CPrepareDiscDialog((CPrepareDiscDialog *)v15, v20[0], a2, CanFormatUdf, v7);
      LOBYTE(v22) = 1;
      v9 = CPrepareDiscDialog::Show((CPrepareDiscDialog *)v15, a1, &CUdfFormatter::s_rghwndCurrentWindowForDrives + a2);
      v5 = v16;
      if ( v9 == 1 && v16 == 2 )
      {
        v5 = CUdfFormatter::DoFormat((unsigned __int16 *)&v18, v17, v17[28]);
        if ( !v5 )
        {
          if ( v19 )
          {
            v4 = 1;
            CDBurn_SetHardwareCompatibilityWithUDF(a2, 0);
          }
        }
      }
      v15[0] = &CPrepareDiscDialog::`vftable';
      CFormatEngine::Release((CFormatEngine *)v15[1]);
    }
    v22 = 2;
    SafeRelease<CFormatEngine>(v20);
    if ( hMutex )
    {
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
    }
    v22 = -1;
  }
  while ( v4 );
  return v5;
}
