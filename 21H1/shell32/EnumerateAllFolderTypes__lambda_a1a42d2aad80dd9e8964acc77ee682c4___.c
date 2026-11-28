/*
 * XREFs of EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___ @ 0x6998682B
 * Callers:
 *     ?_InitFolderTypeMapping@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x698F9250 (-_InitFolderTypeMapping@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4_()
{
  LSTATUS result; // eax
  DWORD i; // [esp-4h] [ebp-9Ch]
  const struct _GUID *v2; // [esp+18h] [ebp-80h]
  void **v3; // [esp+1Ch] [ebp-7Ch]
  DWORD StackCookie; // [esp+20h] [ebp-78h]
  HKEY StackCookie_4; // [esp+24h] [ebp-74h] BYREF
  void *v6; // [esp+28h] [ebp-70h] BYREF
  DWORD cchName; // [esp+2Ch] [ebp-6Ch] BYREF
  CLSID pclsid; // [esp+30h] [ebp-68h] BYREF
  WCHAR psz[42]; // [esp+40h] [ebp-58h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
             0,
             8u,
             &StackCookie_4);
  if ( !result )
  {
    StackCookie = 0;
    for ( i = 0; ; i = StackCookie )
    {
      cchName = 39;
      if ( RegEnumKeyExW(StackCookie_4, i, psz, &cchName, 0, 0, 0, 0) )
        break;
      if ( SHCLSIDFromString(psz, &pclsid) >= 0
        && _GetOrCreateFolderTypeDescription(&v6, &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, pclsid, v2, v3) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      ++StackCookie;
    }
    return RegCloseKey(StackCookie_4);
  }
  return result;
}
