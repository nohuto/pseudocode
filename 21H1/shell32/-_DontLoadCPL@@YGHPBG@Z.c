/*
 * XREFs of ?_DontLoadCPL@@YGHPBG@Z @ 0x698D7910
 * Callers:
 *     ?_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z @ 0x698D7892 (-_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

BOOL __usercall _DontLoadCPL@<eax>(const WCHAR *a1@<ecx>, int a2@<ebx>)
{
  BOOL v2; // esi
  struct _DPA *v5; // eax
  int v6; // ebx
  const WCHAR *Ptr; // eax
  INT_PTR v8; // [esp-8h] [ebp-14h]
  int v9; // [esp+8h] [ebp-4h]

  v2 = 0;
  if ( !SHGetValueW(HKEY_CURRENT_USER, L"Control Panel\\don't load", a1, 0, 0, 0)
    || !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\don't load",
          a1,
          0,
          0,
          0) )
  {
    return 1;
  }
  AcquireSRWLockShared(&g_srwDontLoadLock);
  v5 = g_dpaDontLoadCpl;
  if ( g_dpaDontLoadCpl )
  {
    v9 = *(_DWORD *)g_dpaDontLoadCpl;
    HIDWORD(v8) = a2;
    v6 = 0;
    if ( *(int *)g_dpaDontLoadCpl > 0 )
    {
      while ( !v2 )
      {
        LODWORD(v8) = v6;
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v5, v8);
        v2 = StrCmpICW(Ptr, a1) == 0;
        if ( ++v6 >= v9 )
          break;
        v5 = g_dpaDontLoadCpl;
      }
    }
  }
  ReleaseSRWLockShared(&g_srwDontLoadLock);
  return v2;
}
