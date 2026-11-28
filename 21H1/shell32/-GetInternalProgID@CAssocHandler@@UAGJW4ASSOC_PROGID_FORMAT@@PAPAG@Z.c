/*
 * XREFs of ?GetInternalProgID@CAssocHandler@@UAGJW4ASSOC_PROGID_FORMAT@@PAPAG@Z @ 0x69AB7EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAssocHandler::GetInternalProgID(int a1, char a2, _DWORD *a3)
{
  int result; // eax
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h]
  int v12; // [esp+18h] [ebp-14h]
  int v13; // [esp+28h] [ebp-4h]

  *a3 = 0;
  if ( (a2 & 1) != 0 || *(char *)(a1 + 12) < 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)&v10,
                   (int)L"Applications\\%s",
                   *(_DWORD *)(a1 + 28));
    v5 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v4,
        v7,
        v8,
        v9);
      v13 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
      return (int)v5;
    }
    v6 = v10;
    v10 = 0;
    v12 = 0;
    v11 = 0;
    *a3 = v6;
    v13 = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    return 0;
  }
  result = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)(a1 - 8) + 16))(
             *(_DWORD *)(*(_DWORD *)(a1 - 8) + 16),
             a1 - 8,
             a3);
  if ( result >= 0 )
    return 0;
  return result;
}
