/*
 * XREFs of ?_EnsureIDList@CCachedFolderPath@@AAEJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x69BE645A
 * Callers:
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UAGJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x69BE4A40 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UAGJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOT.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCachedFolderPath::_EnsureIDList(LPITEMIDLIST *this, int a2)
{
  int v2; // esi
  LPITEMIDLIST *v3; // ebx
  const unsigned __int16 *v4; // edi
  unsigned int v5; // kr00_4
  LPWSTR pszPath; // [esp+10h] [ebp-1Ch] BYREF
  int v8; // [esp+14h] [ebp-18h]
  int v9; // [esp+18h] [ebp-14h]
  int v10; // [esp+28h] [ebp-4h]

  v2 = 0;
  v3 = this + 6;
  if ( !this[6] )
  {
    pszPath = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v4 = (const unsigned __int16 *)this[3];
    if ( a2 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v8 = -1;
      v9 = -1;
      v5 = wcslen(v4);
      v2 = _AllocStringWorker<CTCoAllocPolicy>(v4, v5, v5, (char **)&pszPath);
      if ( v2 < 0 )
      {
LABEL_6:
        v10 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
        return v2;
      }
      v4 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    v2 = SHSimpleIDListFromAttributesAndFlags(v4, (int)this, v3);
    goto LABEL_6;
  }
  return v2;
}
