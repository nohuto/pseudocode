/*
 * XREFs of ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E
 * Callers:
 *     ?_RegisterOWL@CAssocHandler@@AAEXXZ @ 0x69ABB66F (-_RegisterOWL@CAssocHandler@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?OpenWithListOpen@@YGJPBGPAPAX@Z @ 0x69AB91AA (-OpenWithListOpen@@YGJPBGPAPAX@Z.c)
 *     ?_AddItem@@YGJPAXPBG@Z @ 0x69ABAB31 (-_AddItem@@YGJPAXPBG@Z.c)
 *     ?_AddProgidForExt@@YGXPBG@Z @ 0x69ABAB79 (-_AddProgidForExt@@YGXPBG@Z.c)
 *     _IsPathInOpenWithKillList@4 @ 0x69ABBB1B (_IsPathInOpenWithKillList@4.c)
 *     _DelMRUString@8 @ 0x69CEE1D7 (_DelMRUString@8.c)
 *     _FindMRUStringW@12 @ 0x69CEE34A (_FindMRUStringW@12.c)
 */

int __userpurge OpenWithListRegister@<eax>(
        _WORD *a1@<edx>,
        unsigned int a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAssociationElement *a5)
{
  int ApplicationByKeyW; // esi
  int (__thiscall *v6)(_DWORD, unsigned __int16 *, int, _DWORD, LPCWSTR *); // esi
  const WCHAR *FileNameW; // ebx
  HKEY v8; // eax
  signed int MRUStringW; // eax
  void *v11; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-38h]
  void *v13; // [esp+18h] [ebp-24h] BYREF
  LPCWSTR pszPath; // [esp+1Ch] [ebp-20h] BYREF
  int v15; // [esp+20h] [ebp-1Ch]
  int v16; // [esp+24h] [ebp-18h]
  HKEY hKey[4]; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-4h]

  ApplicationByKeyW = OpenWithListOpen(a1, (va_list)&v13);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0;
    v15 = 0;
    v16 = 0;
    v18 = 0;
    v6 = *(int (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, LPCWSTR *))(*(_DWORD *)a3 + 12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    v15 = -1;
    v16 = -1;
    ApplicationByKeyW = v6(v6, a3, 33619975, 0, &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( IsPathInOpenWithKillList(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey[0] = 0;
        ApplicationByKeyW = AssocKeyFromElement((_DWORD **)a3, (int)hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64, hKey[0], 0);
        LOBYTE(v18) = 1;
        v8 = hKey[0];
        hKey[0] = 0;
        if ( v8 )
          RegCloseKey(v8);
        LOBYTE(v18) = 0;
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = _AddItem(v11, v12);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_13;
        }
      }
      MRUStringW = FindMRUStringW(v13, (unsigned int)FileNameW, 0);
      if ( MRUStringW >= 0 )
        DelMRUString(v13, MRUStringW);
    }
LABEL_13:
    FreeMRUList(v13);
    v18 = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    v18 = -1;
  }
  _AddProgidForExt((const unsigned __int16 *)v11);
  return ApplicationByKeyW;
}
