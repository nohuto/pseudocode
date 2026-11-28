/*
 * XREFs of ?_InitializeCPLModule@@YGHPAUCPLMODULE@@@Z @ 0x698D651F
 * Callers:
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 * Callees:
 *     ?_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5E49 (-_TerminateControl@@YGXPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 *     ?_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5EA8 (-_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 *     ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A (-CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LPWSTR __thiscall _InitializeCPLModule(int this)
{
  WCHAR *v2; // ebx
  int v3; // edi
  FARPROC CPlApplet; // eax
  int v6; // eax
  HDSA v7; // eax
  const WCHAR *FileNameW; // eax
  int v9; // [esp+0h] [ebp-38h]
  int v10; // [esp+0h] [ebp-38h]
  int v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+Ch] [ebp-2Ch]
  LPWSTR pszMenu[8]; // [esp+10h] [ebp-28h] BYREF
  LPWSTR ppwsz; // [esp+30h] [ebp-8h] BYREF

  v2 = 0;
  v3 = 0;
  CPlApplet = GetProcAddress(*(HMODULE *)(this + 4), "CPlApplet");
  *(_DWORD *)(this + 536) = CPlApplet;
  if ( CPlApplet )
  {
    if ( CPL_CallEntry((const struct CPLMODULE *)1, 0, 0, v9, v11) )
    {
      v6 = CPL_CallEntry((const struct CPLMODULE *)2, 0, 0, v10, v12);
      v13 = v6;
      if ( v6 > 0 )
      {
        v7 = DSA_Create(32, v6);
        *(_DWORD *)(this + 540) = v7;
        if ( v7 )
        {
          ppwsz = (LPWSTR)1;
          while ( 1 )
          {
            memset(pszMenu, 0, sizeof(pszMenu));
            pszMenu[4] = v2;
            if ( !_InitializeControl(this, (int)pszMenu) )
              break;
            SHStripMneumonicW(pszMenu[0]);
            if ( g_pfn_DSA_InsertItem(*(HDSA *)(this + 540), 0x7FFFFFFF, pszMenu) < 0 )
              break;
            v2 = (WCHAR *)((char *)v2 + 1);
            if ( (int)v2 >= v13 )
            {
              CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
              *(_DWORD *)(this + 552) = 1;
              LeaveCriticalSection(&g_csCPLLoadedLock);
              return ppwsz;
            }
          }
          _TerminateControl(this, (int)pszMenu);
          return 0;
        }
      }
    }
    else
    {
      *(_DWORD *)(this + 536) = 0;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&g_srwDontLoadLock);
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = DPA_Create(4)) != 0 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)(this + 16));
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return (LPWSTR)v3;
}
