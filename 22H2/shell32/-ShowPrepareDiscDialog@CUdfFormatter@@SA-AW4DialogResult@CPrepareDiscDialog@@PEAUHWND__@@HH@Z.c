/*
 * XREFs of ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1804488A8
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801EC920 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F1938 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x180240CE4 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1800F9D10 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801EA0F4 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801EA484 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180241D70 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180447FC4 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x18044805C (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 *     ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x180448754 (-Initialize@CUdfFormatter@@AEAAJH@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804C2E24 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CUdfFormatter::ShowPrepareDiscDialog(HWND a1, int a2, int a3)
{
  __int64 v4; // rdi
  int v5; // esi
  int v6; // r14d
  int v7; // r12d
  unsigned int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // r15
  unsigned int v11; // ebx
  int v12; // eax
  int v14; // [rsp+30h] [rbp-A9h] BYREF
  int v15; // [rsp+34h] [rbp-A5h] BYREF
  HWND v16; // [rsp+38h] [rbp-A1h]
  LPARAM lParam; // [rsp+40h] [rbp-99h] BYREF
  __int128 v18; // [rsp+48h] [rbp-91h] BYREF
  int v19; // [rsp+58h] [rbp-81h]
  HANDLE hMutex; // [rsp+60h] [rbp-79h]
  void **v21; // [rsp+70h] [rbp-69h] BYREF
  CFormatEngine *v22; // [rsp+78h] [rbp-61h]
  int v23; // [rsp+80h] [rbp-59h]
  __int64 v24; // [rsp+88h] [rbp-51h]
  int v25; // [rsp+90h] [rbp-49h]
  char v26[36]; // [rsp+94h] [rbp-45h] BYREF
  int v27; // [rsp+B8h] [rbp-21h]
  int v28[3]; // [rsp+BCh] [rbp-1Dh] BYREF
  __int64 v29; // [rsp+C8h] [rbp-11h]
  __int64 v30; // [rsp+D0h] [rbp-9h]
  __int16 v31; // [rsp+D8h] [rbp-1h]
  __int64 v32; // [rsp+E0h] [rbp+7h]

  v4 = a2;
  v16 = a1;
  v5 = 0;
  v6 = 1;
  do
  {
    v7 = 0;
    v8 = 1;
    lParam = 0xFFFFFFFFLL;
    v18 = 0LL;
    v19 = 0;
    hMutex = 0LL;
    if ( (int)CUdfFormatter::Initialize((CUdfFormatter *)&lParam, v4) >= 0 )
    {
      if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(v4, 0LL, 0, v9, 0LL, &v14) >= 0 )
        v8 = v14 != 0;
      if ( !a3 && v8 )
        v6 = 0;
      v10 = v18;
      v11 = 0;
      do
      {
        if ( v11 >= *(_DWORD *)(v10 + 856) )
          break;
        if ( !StrCmpICW((LPCWSTR)(*(_QWORD *)(v10 + 848) + 136LL + 208LL * v11), L"UDF") )
          v5 = 1;
        ++v11;
      }
      while ( !v5 );
      v21 = &CPrepareDiscDialog::`vftable';
      v22 = (CFormatEngine *)v18;
      v23 = v4;
      v24 = 0LL;
      v27 = v5;
      v5 = 0;
      v28[0] = 0;
      v28[1] = v6;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0;
      v32 = 0LL;
      v6 = 1;
      _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
      v25 = 1;
      *(_WORD *)v26 = 0;
      CDBurn_MediaSupportedForBurn(v4, v28, &v15);
      v12 = CPrepareDiscDialog::Show(
              (CPrepareDiscDialog *)&v21,
              v16,
              (HWND *)&CUdfFormatter::s_rghwndCurrentWindowForDrives[v4]);
      v8 = v25;
      if ( v12 == 1 && v25 == 2 )
      {
        v8 = CUdfFormatter::DoFormat((int *)&lParam, v26, v31);
        if ( !v8 )
        {
          if ( HIDWORD(lParam) )
          {
            v7 = 1;
            CDBurn_SetHardwareCompatibilityWithUDF(v4, 0);
          }
        }
      }
      v21 = &CPrepareDiscDialog::`vftable';
      CFormatEngine::Release(v22);
    }
    SafeRelease<CFormatEngine>((CFormatEngine **)&v18);
    if ( hMutex )
    {
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
    }
  }
  while ( v7 );
  return v8;
}
