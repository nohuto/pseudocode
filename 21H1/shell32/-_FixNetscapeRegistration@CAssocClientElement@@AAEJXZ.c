/*
 * XREFs of ?_FixNetscapeRegistration@CAssocClientElement@@AAEJXZ @ 0x69A700B6
 * Callers:
 *     ?_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z @ 0x69A7104F (-_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z @ 0x69A6FB3A (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z.c)
 */

int __thiscall CAssocClientElement::_FixNetscapeRegistration(CAssocClientElement *this)
{
  int v2; // esi
  _DWORD *v3; // edi
  HKEY phkResult; // [esp+Ch] [ebp-10h] BYREF
  HKEY hKey; // [esp+10h] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+14h] [ebp-8h] BYREF

  v2 = -2147467259;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Clients\\Mail", 0, 0, 0, 0x3001Fu, 0, &phkResult, 0) )
  {
    if ( RegCreateKeyExW(phkResult, L"Netscape Messenger", 0, 0, 1u, 5u, 0, &hKey, &dwDisposition) )
      goto LABEL_7;
    if ( dwDisposition == 2 || CAssocClientElement::_CreateRepairedNetscapeRegistration(0, hKey) )
    {
      v3 = (_DWORD *)((char *)this + 12);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v3 + 8))(*(_DWORD *)(*(_DWORD *)*v3 + 8), *v3);
      v2 = QuerySourceCreateFromKey(hKey, 0, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v3);
    }
    RegCloseKey(hKey);
    if ( v2 < 0 )
LABEL_7:
      SHDeleteKeyW(phkResult, L"Netscape Messenger");
    RegCloseKey(phkResult);
  }
  return v2;
}
