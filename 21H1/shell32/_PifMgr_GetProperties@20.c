/*
 * XREFs of _PifMgr_GetProperties@20 @ 0x69A184F0
 * Callers:
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 *     _InitFntDlg@8 @ 0x69A1547F (_InitFntDlg@8.c)
 *     _WndPreviewPaint@8 @ 0x69A15C76 (_WndPreviewPaint@8.c)
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _InitRealModeFlag@4 @ 0x69A1708E (_InitRealModeFlag@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _ApplyNtPifDlg@8 @ 0x69A197D9 (_ApplyNtPifDlg@8.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _InitNtPifDlg@8 @ 0x69A19EB5 (_InitNtPifDlg@8.c)
 *     _InitPrgDlg@8 @ 0x69A19F72 (_InitPrgDlg@8.c)
 *     _ApplyVidDlg@8 @ 0x69A1AAE3 (_ApplyVidDlg@8.c)
 *     _InitVidDlg@8 @ 0x69A1ACD2 (_InitVidDlg@8.c)
 *     _SHELL32_PifMgr_GetProperties@20 @ 0x69AD4970 (_SHELL32_PifMgr_GetProperties@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     _GetEnvData@20 @ 0x69A12B00 (_GetEnvData@20.c)
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 *     _GetKbdData@20 @ 0x69A12DB0 (_GetKbdData@20.c)
 *     _GetMemData@20 @ 0x69A12E40 (_GetMemData@20.c)
 *     _GetMseData@20 @ 0x69A12F70 (_GetMseData@20.c)
 *     _GetNt31Data@20 @ 0x69A12FB0 (_GetNt31Data@20.c)
 *     _GetNt40Data@20 @ 0x69A13020 (_GetNt40Data@20.c)
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 *     _GetSndData@20 @ 0x69A13870 (_GetSndData@20.c)
 *     _GetTskData@20 @ 0x69A138B0 (_GetTskData@20.c)
 *     _GetVidData@20 @ 0x69A13920 (_GetVidData@20.c)
 *     _GetWinData@20 @ 0x69A139A0 (_GetWinData@20.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _ValidPropHandle@4 @ 0x69A1944E (_ValidPropHandle@4.c)
 *     _LoadPIFIcon@8 @ 0x69A1A180 (_LoadPIFIcon@8.c)
 */

int __stdcall PifMgr_GetProperties(HANDLE hProps, PCSTR pszGroup, void *lpProps, int cbProps, UINT flOpt)
{
  int v5; // esi
  int result; // eax
  const CHAR *v7; // edx
  _DWORD *v8; // edi
  int v9; // ecx
  const void *v10; // ecx
  HLOCAL v11; // eax
  unsigned int v12; // eax
  int (__stdcall *v13)(int, int, CHAR *, size_t); // esi
  const void *GroupData; // eax
  size_t v15; // [esp-4h] [ebp-38h]
  SIZE_T v16; // [esp-4h] [ebp-38h]
  int v17; // [esp+Ch] [ebp-28h]
  unsigned __int16 v18; // [esp+10h] [ebp-24h]
  int v19; // [esp+14h] [ebp-20h]
  HLOCAL hMem; // [esp+18h] [ebp-1Ch]
  _DWORD *hMema; // [esp+18h] [ebp-1Ch]
  HLOCAL v22; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v23[4]; // [esp+20h] [ebp-14h] BYREF

  v5 = 0;
  v22 = 0;
  result = ValidPropHandle(hProps);
  v8 = (_DWORD *)result;
  if ( result )
  {
    v9 = *(_DWORD *)(result + 24) + 1;
    *(_DWORD *)(result + 24) = v9;
    if ( (flOpt & 1) != 0 )
    {
      if ( (*(_BYTE *)(result + 16) & 8) != 0 && lpProps )
      {
        v5 = *(_DWORD *)(result + 20);
        if ( v5 >= cbProps )
          v5 = cbProps;
        LODWORD(v15) = v5;
        memmove(lpProps, *(const void **)(result + 28), v15);
        v9 = v8[6];
      }
      v8[6] = v9 - 1;
    }
    else
    {
      if ( v7 )
      {
        if ( ((unsigned int)v7 & 0xFFFF0000) != 0 || !lpProps )
        {
          GroupData = (const void *)GetGroupData(result, v7, &v22, 0);
          if ( GroupData && lpProps && cbProps )
          {
            v5 = (int)v22;
            if ( (int)v22 >= cbProps )
              v5 = cbProps;
            LODWORD(v15) = v5;
            memmove(lpProps, GroupData, v15);
          }
          else
          {
            v5 = (int)v22;
          }
        }
        else
        {
          v18 = (unsigned __int16)v7;
          if ( (unsigned __int16)v7 == 13 )
          {
            LODWORD(v15) = 1674;
            v22 = LocalAlloc(0x40u, v15);
            if ( v22 )
            {
              LODWORD(v16) = 658;
              v11 = LocalAlloc(0x40u, v16);
              hMem = v11;
              if ( v11 )
              {
                if ( PifMgr_GetProperties(v8, (PCSTR)1, v11, 658, 0)
                  && PifMgr_GetProperties(v8, (PCSTR)0xC, v22, 1674, 0)
                  && cbProps > 0 )
                {
                  *(_DWORD *)lpProps = LoadPIFIcon(hMem, v22);
                  v5 = 2;
                }
                LocalFree(hMem);
              }
              LocalFree(v22);
            }
          }
          else
          {
            v22 = (HLOCAL)104;
            hMema = (_DWORD *)GetGroupData(result, "WINDOWS 386 3.0", &v22, 0);
            v22 = (HLOCAL)428;
            v19 = GetGroupData((int)v8, "WINDOWS VMM 4.0", &v22, 0);
            v22 = (HLOCAL)1674;
            v17 = GetGroupData((int)v8, "WINDOWS NT  4.0", &v22, 0);
            v22 = (HLOCAL)140;
            v22 = (HLOCAL)GetGroupData((int)v8, "WINDOWS NT  3.1", &v22, 0);
            if ( v19 )
            {
              if ( *(_WORD *)(v19 + 426) != 1 )
              {
                *(_WORD *)(v19 + 426) = 1;
                v8[4] |= 1u;
                *(_DWORD *)(v19 + 174) = 0;
                *(_DWORD *)(v19 + 178) = 0;
                *(_DWORD *)(v19 + 188) = 0;
                *(_WORD *)(v19 + 192) = 0;
                *(_WORD *)(v19 + 424) = 0;
                *(_DWORD *)(v19 + 338) = 0;
                if ( hMema )
                  hMema[4] &= ~0x400000u;
              }
            }
            LODWORD(v15) = cbProps;
            memset(lpProps, 0, v15);
            v12 = v18 - 1;
            if ( v12 < 0xC && cbProps >= acbData[v12] )
            {
              v13 = (int (__stdcall *)(int, int, CHAR *, size_t))afnGetData[v12];
              v23[0] = (unsigned int)hMema;
              v23[1] = v19;
              v23[3] = v17;
              v23[2] = (unsigned int)v22;
              v5 = v13((int)v8, (int)v23, (CHAR *)lpProps, __PAIR64__(flOpt, cbProps));
            }
          }
        }
      }
      else if ( lpProps )
      {
        v22 = (HLOCAL)cbProps;
        v10 = (const void *)GetGroupData(result, 0, &v22, 0);
        if ( v10 )
        {
          if ( (int)v22 <= cbProps && (int)v22 >= 16 )
          {
            v5 = (int)v22;
            LODWORD(v15) = 16;
            memmove(lpProps, v10, v15);
          }
        }
      }
      --v8[6];
    }
    return v5;
  }
  return result;
}
