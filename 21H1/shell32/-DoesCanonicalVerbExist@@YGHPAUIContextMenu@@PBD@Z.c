/*
 * XREFs of ?DoesCanonicalVerbExist@@YGHPAUIContextMenu@@PBD@Z @ 0x69A97FF9
 * Callers:
 *     ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896 (-SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FO.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall DoesCanonicalVerbExist(int a1, const CHAR *a2)
{
  int v2; // edi
  CHAR pszStr2[260]; // [esp+Ch] [ebp-108h] BYREF

  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, const CHAR *, _DWORD, _DWORD, CHAR *, int))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         a2,
         0,
         0,
         pszStr2,
         260) >= 0 )
    return StrCmpICA(a2, pszStr2) == 0;
  return v2;
}
