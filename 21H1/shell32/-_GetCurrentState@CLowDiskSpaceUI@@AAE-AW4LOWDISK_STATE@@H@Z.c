/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ @ 0x6995A202 (-_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ @ 0x6995A451 (-CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UAGJXZ @ 0x69A7AA40 (-QueryContinue@CLowDiskSpaceUI@@UAGJXZ.c)
 * Callees:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x6995A667 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z @ 0x69A7C8BE (-_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936 (-_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall CLowDiskSpaceUI::_GetCurrentState(int this, int a2)
{
  int v3; // edi
  CLowDiskSpaceUI *v4; // ecx
  CLowDiskSpaceUI *v5; // ecx
  BOOL v6; // eax
  bool v7; // zf
  union _ULARGE_INTEGER *v9; // [esp-14h] [ebp-4Ch]
  ULARGE_INTEGER v10; // [esp-10h] [ebp-48h] OVERLAPPED
  int v11; // [esp-8h] [ebp-40h] OVERLAPPED
  unsigned int v12; // [esp+0h] [ebp-38h]
  struct _SECURITY_ATTRIBUTES *v13; // [esp+4h] [ebp-34h]
  _DWORD StackCookie[3]; // [esp+Ch] [ebp-2Ch] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [esp+18h] [ebp-20h] BYREF
  union _ULARGE_INTEGER v16; // [esp+24h] [ebp-14h] BYREF

  v3 = 10;
  v16.LowPart = 0;
  StackCookie[0] = 0;
  if ( GetDiskFreeSpaceExW(
         (LPCWSTR)(this + 8),
         (PULARGE_INTEGER)((char *)&v16.QuadPart + 4),
         &TotalNumberOfBytes,
         (PULARGE_INTEGER)&StackCookie[1]) )
  {
    v3 = CLowDiskSpaceUI::_StateFromFreeSpace(
           this,
           TotalNumberOfBytes.LowPart,
           TotalNumberOfBytes.HighPart,
           StackCookie[1],
           StackCookie[2]);
  }
  if ( !*(_DWORD *)(this + 32) )
  {
LABEL_9:
    if ( !a2 )
      return v3;
    goto LABEL_10;
  }
  if ( !a2 )
  {
    if ( v3 != 10
      || CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
           v4,
           (union _ULARGE_INTEGER)__PAIR64__(StackCookie, 0),
           TotalNumberOfBytes,
           (unsigned int *)StackCookie[1],
           (int *)StackCookie[2]) < 0
      && !StackCookie[0] )
    {
      return v3;
    }
    v3 = 11;
    goto LABEL_9;
  }
LABEL_10:
  if ( *(_DWORD *)(this + 32) )
  {
    if ( v3 == 5 )
    {
      CLowDiskSpaceUI::_ExecuteOptinState(
        (CLowDiskSpaceUI *)this,
        TotalNumberOfBytes,
        *(union _ULARGE_INTEGER *)&StackCookie[1]);
    }
    else if ( v3 == 8 || v3 == 9 )
    {
      *(_DWORD *)(this + 28) = 1;
    }
    else
    {
      v11 = StackCookie[1];
      v10 = TotalNumberOfBytes;
      v9 = &v16;
      if ( CLowDiskSpaceUI::_ExecuteStoragePolicies(
             (CLowDiskSpaceUI *)this,
             *(ULARGE_INTEGER *)((char *)&v10 - 4),
             *(union _ULARGE_INTEGER *)(&v11 - 1),
             (int *)StackCookie[2]) >= 0
        && v16.LowPart
        && GetDiskFreeSpaceExW(
             (LPCWSTR)(this + 8),
             (PULARGE_INTEGER)((char *)&v16.QuadPart + 4),
             &TotalNumberOfBytes,
             (PULARGE_INTEGER)&StackCookie[1]) )
      {
        v3 = CLowDiskSpaceUI::_StateFromFreeSpace(
               this,
               TotalNumberOfBytes.LowPart,
               TotalNumberOfBytes.HighPart,
               StackCookie[1],
               StackCookie[2]);
      }
      v6 = v3 != 10
        && CLowDiskSpaceUI::_DurationFromNow(v5, (const struct _FILETIME *)(this + 44)) > 0xC92A69C000LL
        && *(_DWORD *)(this + 72) < 3u;
      v7 = *(_DWORD *)(this + 24) == 3;
      *(_DWORD *)(this + 28) = v6;
      if ( v7 && v3 == 10 )
      {
        v16.LowPart = 0;
        _RegSetKeyValueWithSDDL((HKEY)&stru_6984E414, 4u, (const unsigned __int16 *)&v16, 4u, v5, v12, v13);
        WinSqmIncrementDWORD(0, 12777, 1);
      }
    }
  }
  else if ( *(_DWORD *)(this + 24) != v3 )
  {
    *(_DWORD *)(this + 28) = v3 < *(_DWORD *)(this + 24);
  }
  *(_DWORD *)(this + 24) = v3;
  return v3;
}
