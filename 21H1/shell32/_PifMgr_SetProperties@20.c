/*
 * XREFs of _PifMgr_SetProperties@20 @ 0x69A18D40
 * Callers:
 *     _ApplyFntDlg@8 @ 0x69A14835 (_ApplyFntDlg@8.c)
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _ApplyNtPifDlg@8 @ 0x69A197D9 (_ApplyNtPifDlg@8.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _ApplyVidDlg@8 @ 0x69A1AAE3 (_ApplyVidDlg@8.c)
 *     _SHELL32_PifMgr_SetProperties@20 @ 0x69AD4990 (_SHELL32_PifMgr_SetProperties@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SetFntData@20 @ 0x6996E7A0 (_SetFntData@20.c)
 *     _SetMseData@20 @ 0x6996E7D0 (_SetMseData@20.c)
 *     _SetSndData@20 @ 0x6996E800 (_SetSndData@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _SetEnvData@20 @ 0x69A13B00 (_SetEnvData@20.c)
 *     _SetKbdData@20 @ 0x69A13B50 (_SetKbdData@20.c)
 *     _SetMemData@20 @ 0x69A13BB0 (_SetMemData@20.c)
 *     _SetNt31Data@20 @ 0x69A13CD0 (_SetNt31Data@20.c)
 *     _SetNt40Data@20 @ 0x69A13D30 (_SetNt40Data@20.c)
 *     _SetPrgData@20 @ 0x69A13F50 (_SetPrgData@20.c)
 *     _SetTskData@20 @ 0x69A14150 (_SetTskData@20.c)
 *     _SetVidData@20 @ 0x69A141B0 (_SetVidData@20.c)
 *     _SetWinData@20 @ 0x69A14210 (_SetWinData@20.c)
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _AddGroupData@16 @ 0x69A177E6 (_AddGroupData@16.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _RemoveGroupData@8 @ 0x69A1911F (_RemoveGroupData@8.c)
 *     _ValidPropHandle@4 @ 0x69A1944E (_ValidPropHandle@4.c)
 *     _IsBufferDifferent@12 @ 0x69A197B1 (_IsBufferDifferent@12.c)
 */

int __stdcall PifMgr_SetProperties(HANDLE hProps, PCSTR pszGroup, const void *lpProps, int cbProps, UINT flOpt)
{
  signed int v5; // ebx
  int v6; // edi
  _DWORD *valid; // eax
  const CHAR *v8; // edx
  void *v9; // ecx
  unsigned int v10; // esi
  char *v11; // edx
  unsigned int v12; // eax
  int Properties; // eax
  HLOCAL v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  void *GroupData; // eax
  int v19; // eax
  int v20; // eax
  int v21; // ebx
  int v22; // edi
  int v23; // esi
  _BYTE v24[12]; // [esp-4h] [ebp-44h]
  size_t v25; // [esp+0h] [ebp-40h]
  const char *v26; // [esp+8h] [ebp-38h]
  STRSAFE_LPCSTR v27; // [esp+8h] [ebp-38h]
  signed int v28; // [esp+10h] [ebp-30h]
  HANDLE v29; // [esp+14h] [ebp-2Ch]
  HANDLE v30; // [esp+14h] [ebp-2Ch]
  void *v31; // [esp+1Ch] [ebp-24h]
  char *v32; // [esp+1Ch] [ebp-24h]
  int v33; // [esp+20h] [ebp-20h]
  HLOCAL hMem; // [esp+24h] [ebp-1Ch]
  unsigned int v35; // [esp+28h] [ebp-18h]
  unsigned int v36[4]; // [esp+2Ch] [ebp-14h] BYREF

  hMem = 0;
  v5 = cbProps;
  v6 = 0;
  v33 = cbProps;
  if ( lpProps )
  {
    if ( pszGroup )
    {
      valid = (_DWORD *)ValidPropHandle(hProps);
      v10 = (unsigned int)valid;
      v31 = valid;
      if ( valid )
      {
        if ( (flOpt & 1) != 0 )
        {
          v29 = (HANDLE)valid[4];
          if ( ((unsigned __int8)v29 & 8) != 0 )
          {
            v32 = (char *)(valid[6] + 1);
            valid[6] = v32;
            v6 = valid[5];
            if ( v6 >= cbProps )
              v6 = cbProps;
            if ( IsBufferDifferent(v6) )
            {
              *(_DWORD *)v24 = v6;
              memmove(*(void **)(v10 + 28), lpProps, *(size_t *)v24);
              v11 = *(char **)(v10 + 24);
              *(_DWORD *)(v10 + 16) |= 1u;
              v12 = *(_DWORD *)(v10 + 16);
            }
            else
            {
              v12 = (unsigned int)v29;
              v11 = v32;
            }
            if ( v6 < *(_DWORD *)(v10 + 20) )
              *(_DWORD *)(v10 + 16) = v12 | 5;
            *(_DWORD *)(v10 + 20) = v6;
            *(_DWORD *)(v10 + 24) = v11 - 1;
          }
          return v6;
        }
        v35 = (unsigned int)v8 >> 16;
        if ( (unsigned int)v8 >> 16 )
        {
          Properties = PifMgr_GetProperties(v9, v8, 0, 0, 0);
          v6 = Properties;
          if ( !Properties )
          {
LABEL_19:
            if ( cbProps && AddGroupData((char *)pszGroup, (_DWORD *)v10, cbProps, v10, (void *)lpProps, cbProps) )
              v6 = cbProps;
            goto LABEL_54;
          }
          if ( Properties != cbProps )
          {
            RemoveGroupData(v10, pszGroup);
            v6 = 0;
            goto LABEL_19;
          }
        }
        if ( cbProps )
        {
          *(_DWORD *)v24 = cbProps;
          v15 = LocalAlloc(0x40u, *(SIZE_T *)v24);
          hMem = v15;
          if ( !v15 )
            return v6;
        }
        else
        {
          v15 = 0;
        }
        v16 = PifMgr_GetProperties(hProps, pszGroup, v15, cbProps, 0);
        v6 = v16;
        if ( v16 )
        {
          if ( v16 < cbProps )
          {
            v5 = v16;
            v33 = v16;
          }
          if ( IsBufferDifferent(v5) )
          {
            ++*(_DWORD *)(v10 + 24);
            v6 = 0;
            v17 = (unsigned __int16)pszGroup - 1;
            v28 = v17;
            if ( v35 )
            {
              GroupData = (void *)GetGroupData(v10, pszGroup, 0, 0);
              if ( GroupData )
              {
                *(_DWORD *)v24 = v5;
                v6 = v5;
                memmove(GroupData, lpProps, *(size_t *)v24);
                *(_DWORD *)(v10 + 16) |= 1u;
              }
            }
            else if ( v17 < 0xC && v5 >= acbData[v17] )
            {
              v19 = GetGroupData(v10, "WINDOWS 386 3.0", 0, 0);
              v30 = (HANDLE)v19;
              if ( v28 < 5 && !v19 && AddGroupData("WINDOWS 386 3.0", (_DWORD *)v10, v5, v10, 0, 104) )
              {
                v30 = (HANDLE)GetGroupData(v10, "WINDOWS 386 3.0", 0, 0);
                v5 = v30 != 0 ? v5 : 0;
                v33 = v5;
              }
              if ( v5 )
              {
                v20 = GetGroupData(v10, "WINDOWS VMM 4.0", 0, 0);
                if ( (unsigned __int16)pszGroup != 4 && !v20 )
                {
                  v5 = AddEnhancedData(v10, (int)v30) != 0 ? v5 : 0;
                  v33 = v5;
                }
                if ( !GetGroupData(v10, "WINDOWS NT  4.0", 0, 0)
                  && AddGroupData("WINDOWS NT  4.0", (_DWORD *)v10, v5, v10, 0, 1674) )
                {
                  GetGroupData(v10, "WINDOWS NT  4.0", 0, 0);
                }
                if ( !GetGroupData(v10, "WINDOWS NT  3.1", 0, 0)
                  && AddGroupData("WINDOWS NT  3.1", (_DWORD *)v10, v5, v10, 0, 140)
                  && GetGroupData(v10, "WINDOWS NT  3.1", 0, 0) )
                {
                  StringCchCopyA((STRSAFE_LPSTR)"%SystemRoot%\\SYSTEM32\\CONFIG.NT", *(size_t *)&v24[4], v26);
                  StringCchCopyA((STRSAFE_LPSTR)"%SystemRoot%\\SYSTEM32\\AUTOEXEC.NT", v25, v27);
                }
                if ( v5 )
                {
                  v21 = GetGroupData(v10, "WINDOWS 386 3.0", 0, 0);
                  v22 = GetGroupData(v10, "WINDOWS VMM 4.0", 0, 0);
                  v23 = GetGroupData(v10, "WINDOWS NT  4.0", 0, 0);
                  v36[2] = GetGroupData((int)v31, "WINDOWS NT  3.1", 0, 0);
                  v36[3] = v23;
                  v36[0] = v21;
                  v36[1] = v22;
                  v10 = (unsigned int)v31;
                  v6 = ((int (__stdcall *)(int, int, const void *, int, int))afnSetData[v28])(
                         (int)v31,
                         (int)v36,
                         lpProps,
                         v33,
                         flOpt);
                }
              }
            }
            --*(_DWORD *)(v10 + 24);
          }
        }
        LocalFree(hMem);
LABEL_54:
        if ( (flOpt & 2) == 0 )
          return FlushPIFData(v10, 0) != 0 ? v6 : 0;
        return v6;
      }
    }
  }
  return 0;
}
