/*
 * XREFs of ?_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z @ 0x69A30783
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z @ 0x69A2D846 (-_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _FreeKnownFolderDefinitionFields@4 @ 0x69A354DB (_FreeKnownFolderDefinitionFields@4.c)
 */

HRESULT __thiscall CCDBurn::_GetStagingAreaLocalizedResource(char *this)
{
  HRESULT v2; // edi
  KNOWNFOLDER_DEFINITION *v4; // [esp+0h] [ebp-74h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-70h]
  unsigned int v6[10]; // [esp+10h] [ebp-64h] BYREF
  unsigned __int16 *v7; // [esp+38h] [ebp-3Ch]
  void *ppv; // [esp+5Ch] [ebp-18h] BYREF
  void *v9; // [esp+60h] [ebp-14h] BYREF
  int v10; // [esp+70h] [ebp-4h]

  ppv = 0;
  v10 = 0;
  v2 = SHCoCreateInstance(0, &CLSID_KnownFolderManager, 0, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 >= 0 )
  {
    v9 = 0;
    LOBYTE(v10) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, const GUID *, void **))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &FOLDERID_CDBurning,
           &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 44))(
             *(_DWORD *)(*(_DWORD *)v9 + 44),
             v9,
             v6);
      if ( v2 >= 0 )
      {
        if ( v7 )
          v2 = StringCchCopyW(260, this, v7, (unsigned int)v4, v5);
        else
          v2 = -2147023728;
        FreeKnownFolderDefinitionFields(v4);
      }
    }
    LOBYTE(v10) = 2;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  v10 = 3;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v2;
}
