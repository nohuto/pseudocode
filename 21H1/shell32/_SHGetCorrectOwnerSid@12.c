/*
 * XREFs of _SHGetCorrectOwnerSid@12 @ 0x698DE8D0
 * Callers:
 *     <none>
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?AppendPtr@?$CDPA_Base@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QAEJPAU_tagDPAProfilePaths@@PAH@Z @ 0x698DECCC (-AppendPtr@-$CDPA_Base@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@.c)
 *     ?Create@?$CDPA_Base@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QAEHH@Z @ 0x698DECF9 (-Create@-$CDPA_Base@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@.c)
 *     ?_IsPathUnderUserProfilesFolder@@YGJPBG@Z @ 0x698DED1E (-_IsPathUnderUserProfilesFolder@@YGJPBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0qz_EtwEventWriteTransfer@16 @ 0x69AD8747 (_McTemplateU0qz_EtwEventWriteTransfer@16.c)
 */

unsigned int __stdcall SHGetCorrectOwnerSid(unsigned __int16 *a1, void *a2, LPWSTR *a3)
{
  BOOL v3; // ebx
  int IsPathUnderUserProfilesFolder; // esi
  HDPA *v5; // edi
  int v6; // ecx
  _DWORD *v7; // esi
  DWORD v8; // edi
  LSTATUS v9; // eax
  bool v10; // sf
  int v11; // edi
  _DWORD *v12; // eax
  HLOCAL v13; // edi
  int v14; // ecx
  signed int LastError; // eax
  bool v16; // sf
  signed int v17; // eax
  bool v18; // zf
  signed int v19; // eax
  SIZE_T v21; // [esp-4h] [ebp-4E0h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-4DCh]
  const unsigned __int16 *v23; // [esp+4h] [ebp-4D8h]
  DWORD v24; // [esp+14h] [ebp-4C8h]
  int v25; // [esp+1Ch] [ebp-4C0h]
  PSID Sid; // [esp+20h] [ebp-4BCh] BYREF
  HKEY phkResult; // [esp+24h] [ebp-4B8h] BYREF
  unsigned __int16 pData[70]; // [esp+28h] [ebp-4B4h] BYREF
  WCHAR pvData[260]; // [esp+B4h] [ebp-428h] BYREF
  DWORD cchName; // [esp+2BCh] [ebp-220h] BYREF
  _BYTE v31[16]; // [esp+2C0h] [ebp-21Ch] BYREF
  WCHAR Name[260]; // [esp+2D0h] [ebp-20Ch] BYREF

  *a3 = 0;
  v3 = 0;
  IsPathUnderUserProfilesFolder = _IsPathUnderUserProfilesFolder(v22);
  if ( IsPathUnderUserProfilesFolder )
    goto LABEL_61;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v5 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_DWORD *)g_pdpaProfilePaths )
  {
    if ( (byte_69D46942 & 4) != 0 )
    {
      McTemplateU0qz_EtwEventWriteTransfer(1, a1);
      v5 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW(a1, HIDWORD(v21), v23);
    g_pfn_DPA_EnumCallback(*v5, (PFNDAENUMCALLBACK)_DPAProfilePathsEnumCB, pData);
    if ( pData[0] && _AllocStringWorker<CTLocalAllocPolicy>(pData, wcslen(pData), 1, a3) >= 0 )
      v3 = 1;
    if ( (byte_69D46942 & 4) != 0 )
      McTemplateU0qz_EtwEventWriteTransfer(v3, a1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v3 )
  {
    if ( (byte_69D46942 & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v6, 1, v31);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    v7 = g_pdpaProfilePaths;
    v8 = 0;
    if ( g_pdpaProfilePaths && *(_DWORD *)g_pdpaProfilePaths )
    {
      DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, DPA_LocalFreeCB<_SID>, 0);
      *v7 = 0;
    }
    v24 = 0;
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
           0,
           0x20019u,
           &phkResult);
    IsPathUnderUserProfilesFolder = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      IsPathUnderUserProfilesFolder = (unsigned __int16)v9 | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
    {
      while ( 1 )
      {
        cchName = 260;
        IsPathUnderUserProfilesFolder = RegEnumKeyExW(phkResult, v8, Name, &cchName, 0, 0, 0, 0);
        if ( IsPathUnderUserProfilesFolder )
        {
          v11 = 0;
          v25 = 0;
          if ( IsPathUnderUserProfilesFolder != 259 )
          {
            if ( IsPathUnderUserProfilesFolder > 0 )
              IsPathUnderUserProfilesFolder = (unsigned __int16)IsPathUnderUserProfilesFolder | 0x80070000;
            goto LABEL_23;
          }
        }
        else
        {
          v11 = 1;
          v25 = 1;
        }
        IsPathUnderUserProfilesFolder = 0;
LABEL_23:
        if ( v11 )
        {
          IsPathUnderUserProfilesFolder = SHRegGetStringEx(
                                            (HKEY)&stru_69850E14,
                                            2u,
                                            pvData,
                                            260,
                                            (unsigned __int16 *)HIDWORD(v21),
                                            (unsigned int)v23);
          if ( IsPathUnderUserProfilesFolder >= 0 )
          {
            v12 = g_pdpaProfilePaths;
            if ( g_pdpaProfilePaths
              || ((v12 = operator new(4u, (const struct std::nothrow_t *)&std::nothrow)) == 0
                ? (v12 = 0)
                : (_DWORD *)(*v12 = 0),
                  (g_pdpaProfilePaths = v12) != 0) )
            {
              if ( *v12 || CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::Create(0) )
              {
                LODWORD(v21) = 660;
                v13 = LocalAlloc(0x40u, v21);
                if ( v13
                  && StringCchCopyW(Name, HIDWORD(v21), v23) >= 0
                  && StringCchCopyW(pvData, HIDWORD(v21), v23) >= 0
                  && CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::AppendPtr(v13, v14) < 0 )
                {
                  LocalFree(v13);
                }
                v11 = v25;
              }
            }
            if ( PathIsEqualOrSubFolder(pvData, a1) )
            {
              if ( ConvertStringSidToSidW(Name, &Sid) )
                goto LABEL_62;
              LastError = GetLastError();
              IsPathUnderUserProfilesFolder = LastError;
              v16 = LastError < 0;
              if ( LastError > 0 )
              {
                IsPathUnderUserProfilesFolder = (unsigned __int16)LastError | 0x80070000;
                v16 = 1;
              }
              if ( !v16 )
              {
LABEL_62:
                if ( ConvertSidToStringSidW(Sid, a3) )
                {
                  IsPathUnderUserProfilesFolder = 0;
                }
                else
                {
                  v17 = GetLastError();
                  IsPathUnderUserProfilesFolder = v17;
                  if ( v17 > 0 )
                    IsPathUnderUserProfilesFolder = (unsigned __int16)v17 | 0x80070000;
                }
                LocalFree(Sid);
                v3 = IsPathUnderUserProfilesFolder >= 0;
              }
            }
          }
        }
        ++v24;
        v18 = v11 == 0;
        v8 = v24;
        if ( v18 )
        {
          RegCloseKey(phkResult);
          break;
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
    if ( !v3 )
    {
LABEL_61:
      if ( ConvertSidToStringSidW(a2, a3) )
      {
        return 0;
      }
      else
      {
        v19 = GetLastError();
        IsPathUnderUserProfilesFolder = v19;
        if ( v19 > 0 )
          return (unsigned __int16)v19 | 0x80070000;
      }
    }
  }
  return IsPathUnderUserProfilesFolder;
}
