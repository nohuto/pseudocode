/*
 * XREFs of ?_GetPathToCommit@CApplicationTileInformation@@AAEJW4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE66C8
 * Callers:
 *     ?GetShortcutPath@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE5100 (-GetShortcutPath@CApplicationTileInformation@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE6740 (-_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@P.c)
 */

int __thiscall CApplicationTileInformation::_GetPathToCommit(_DWORD *this, int a2, _DWORD *a3)
{
  int (__thiscall *v4)(_DWORD, _DWORD *, unsigned int *); // esi
  int ShortcutPath; // esi
  unsigned int v7; // [esp+10h] [ebp-1Ch] BYREF
  int v8; // [esp+14h] [ebp-18h]
  int v9; // [esp+18h] [ebp-14h]
  int v10; // [esp+28h] [ebp-4h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  *a3 = 0;
  v10 = 0;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*this + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v8 = -1;
  v9 = -1;
  ShortcutPath = v4(v4, this, &v7);
  if ( ShortcutPath >= 0 )
    ShortcutPath = _GetShortcutPath(this[11], v7, this + 7, 1, a3);
  v10 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return ShortcutPath;
}
