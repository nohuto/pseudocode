/*
 * XREFs of ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800EA04C
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800E9B34 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800E9558 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18045C0CC (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18045C374 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

__int64 __fastcall _InitializeCPLModule(struct CPLMODULE *a1)
{
  unsigned int v2; // esi
  FARPROC ProcAddress; // rax
  const WCHAR *FileNameW; // rax
  int v6; // eax
  int v7; // r14d
  HDSA v8; // rax
  int v9; // edi
  LPWSTR ppwsz; // [rsp+30h] [rbp-50h] BYREF
  LPWSTR pszMenu[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  __int128 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-18h]

  v2 = 0;
  ProcAddress = GetProcAddress(*((HMODULE *)a1 + 1), "CPlApplet");
  *((_QWORD *)a1 + 69) = ProcAddress;
  if ( ProcAddress )
  {
    if ( CPL_CallEntry((HANDLE *)a1, 0LL, 1u, 0LL, 0LL) )
    {
      v6 = CPL_CallEntry((HANDLE *)a1, 0LL, 2u, 0LL, 0LL);
      v7 = v6;
      if ( v6 > 0 )
      {
        v8 = g_pfn_DSA_Create(56, v6);
        *((_QWORD *)a1 + 70) = v8;
        if ( v8 )
        {
          v2 = 1;
          v9 = 0;
          while ( 1 )
          {
            v13 = 0LL;
            LODWORD(v13) = v9;
            *(_OWORD *)pszMenu = 0LL;
            v14 = 0LL;
            v12 = 0LL;
            if ( !(unsigned int)_InitializeControl(a1, pszMenu) )
              break;
            SHStripMneumonicW(pszMenu[0]);
            if ( DSA_InsertItem(*((HDSA *)a1 + 70), 0x7FFFFFFF, pszMenu) < 0 )
              break;
            if ( ++v9 >= v7 )
            {
              CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
              *((_DWORD *)a1 + 146) = 1;
              LeaveCriticalSection(&g_csCPLLoadedLock);
              return v2;
            }
          }
          _TerminateControl(a1, pszMenu);
          return 0;
        }
      }
    }
    else
    {
      *((_QWORD *)a1 + 69) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&g_srwDontLoadLock);
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = g_pfn_DPA_Create(4)) != 0LL )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return v2;
}
