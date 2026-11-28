/*
 * XREFs of SHGetCorrectOwnerSid @ 0x18001C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPathUnderUserProfilesFolder@@YAJPEBG@Z @ 0x18001C8B0 (-_IsPathUnderUserProfilesFolder@@YAJPEBG@Z.c)
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006D120 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     DPA_EnumCallback @ 0x1800C9C40 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1802D062C (McTemplateU0qz_EtwEventWriteTransfer.c)
 */

__int64 __fastcall SHGetCorrectOwnerSid(unsigned __int16 *a1, PSID Sid, LPWSTR *StringSid)
{
  BOOL v3; // r14d
  LPWSTR *v4; // rsi
  PSID v5; // r15
  signed int IsPathUnderUserProfilesFolder; // ebx
  __int64 v8; // rcx
  HDPA *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  DWORD v14; // r12d
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  int v17; // r15d
  HDPA *v18; // rdi
  signed int v19; // edi
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rsi
  HDPA v23; // rax
  HDPA *v24; // rax
  __int64 v25; // r9
  signed int LastError; // eax
  signed int v27; // eax
  signed int v28; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pData[70]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v34[266]; // [rsp+ECh] [rbp-14h] BYREF
  PSID Sida; // [rsp+300h] [rbp+200h] BYREF
  WCHAR Name[264]; // [rsp+310h] [rbp+210h] BYREF

  *StringSid = 0LL;
  v3 = 0;
  v4 = StringSid;
  v5 = Sid;
  IsPathUnderUserProfilesFolder = _IsPathUnderUserProfilesFolder(a1);
  if ( IsPathUnderUserProfilesFolder )
    goto LABEL_71;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v9 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      McTemplateU0qz_EtwEventWriteTransfer(v8, &GetCorrectOwnerSid_Lookup_Start, 1LL, a1);
      v9 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW(v34, 0x104uLL, a1);
    DPA_EnumCallback(*v9, _DPAProfilePathsEnumCB, pData);
    if ( pData[0] )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( pData[v25] );
      if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v11, v10, pData) >= 0 )
        v3 = 1;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0qz_EtwEventWriteTransfer(v11, &GetCorrectOwnerSid_Lookup_Start, v3, a1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v12, &GetCorrectOwnerSid_LookupFromRegistry_Start);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    v13 = g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
    {
      g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, DPA_LocalFreeCB<_tagpropertykey>, 0LL);
      *v13 = 0LL;
    }
    v14 = 0;
    v15 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            &hKey);
    IsPathUnderUserProfilesFolder = v15;
    if ( v15 > 0 )
      IsPathUnderUserProfilesFolder = (unsigned __int16)v15 | 0x80070000;
    if ( IsPathUnderUserProfilesFolder >= 0 )
    {
      while ( 1 )
      {
        cchName = 260;
        v16 = RegEnumKeyExW(hKey, v14, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        IsPathUnderUserProfilesFolder = v16;
        if ( !v16 )
          break;
        v17 = 0;
        if ( v16 == 259 )
          goto LABEL_20;
        if ( v16 > 0 )
          IsPathUnderUserProfilesFolder = (unsigned __int16)v16 | 0x80070000;
LABEL_21:
        if ( v17 )
        {
          IsPathUnderUserProfilesFolder = SHRegGetStringEx(hKey, Name, L"ProfileImagePath", 2, pData, 0x104u);
          if ( IsPathUnderUserProfilesFolder >= 0 )
          {
            v18 = (HDPA *)g_pdpaProfilePaths;
            if ( g_pdpaProfilePaths
              || ((v24 = (HDPA *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow), (v18 = v24) == 0LL)
                ? (v18 = 0LL)
                : (HDPA *)(*v24 = 0LL),
                  (g_pdpaProfilePaths = v18) != 0LL) )
            {
              if ( *v18 )
              {
                v19 = 0;
              }
              else
              {
                v23 = g_pfn_DPA_Create(10);
                *v18 = v23;
                v19 = v23 == 0LL ? 0x8007000E : 0;
              }
              if ( v19 >= 0 )
              {
                v20 = (unsigned __int16 *)LocalAlloc(0x40u, 0x294uLL);
                v21 = v20;
                if ( !v20 )
                  goto LABEL_31;
                if ( (int)StringCchCopyW(v20, 0x46uLL, Name) >= 0 && (int)StringCchCopyW(v21 + 70, 0x104uLL, pData) >= 0 )
                {
                  if ( DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, v21) != -1 )
                    goto LABEL_31;
                  v19 = -2147024882;
                }
                if ( v19 < 0 )
                  LocalFree(v21);
LABEL_31:
                v4 = StringSid;
              }
            }
            if ( (PathComparePaths(pData, a1) & 0xA) != 0 )
            {
              if ( ConvertStringSidToSidW(Name, &Sida) )
                goto LABEL_72;
              LastError = GetLastError();
              IsPathUnderUserProfilesFolder = LastError;
              if ( LastError > 0 )
                IsPathUnderUserProfilesFolder = (unsigned __int16)LastError | 0x80070000;
              if ( IsPathUnderUserProfilesFolder >= 0 )
              {
LABEL_72:
                if ( ConvertSidToStringSidW(Sida, v4) )
                {
                  IsPathUnderUserProfilesFolder = 0;
                }
                else
                {
                  v27 = GetLastError();
                  IsPathUnderUserProfilesFolder = v27;
                  if ( v27 > 0 )
                    IsPathUnderUserProfilesFolder = (unsigned __int16)v27 | 0x80070000;
                }
                LocalFree(Sida);
                v3 = IsPathUnderUserProfilesFolder >= 0;
              }
            }
          }
        }
        ++v14;
        if ( !v17 )
        {
          RegCloseKey(hKey);
          v5 = Sid;
          goto LABEL_35;
        }
      }
      v17 = 1;
LABEL_20:
      IsPathUnderUserProfilesFolder = 0;
      goto LABEL_21;
    }
LABEL_35:
    ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
    if ( !v3 )
    {
LABEL_71:
      if ( ConvertSidToStringSidW(v5, v4) )
      {
        return 0;
      }
      else
      {
        v28 = GetLastError();
        IsPathUnderUserProfilesFolder = v28;
        if ( v28 > 0 )
          return (unsigned __int16)v28 | 0x80070000;
      }
    }
  }
  return (unsigned int)IsPathUnderUserProfilesFolder;
}
