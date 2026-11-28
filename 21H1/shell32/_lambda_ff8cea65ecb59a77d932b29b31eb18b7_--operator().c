/*
 * XREFs of _lambda_ff8cea65ecb59a77d932b29b31eb18b7_::operator() @ 0x6998FCD9
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___ @ 0x6998F987 (IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 */

void *__thiscall lambda_ff8cea65ecb59a77d932b29b31eb18b7_::operator()(char ***this, int *a2)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, unsigned int *, _DWORD, const unsigned __int16 **); // edi
  void *v5; // esi
  char **v6; // eax
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-38h]
  int v10; // [esp+8h] [ebp-34h]
  unsigned int v11[4]; // [esp+10h] [ebp-2Ch] BYREF
  const unsigned __int16 *v12; // [esp+20h] [ebp-1Ch] BYREF
  int v13; // [esp+24h] [ebp-18h]
  int v14; // [esp+28h] [ebp-14h]
  int v15; // [esp+38h] [ebp-4h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v3 = *a2;
  v4 = *(int (__thiscall **)(_DWORD, int, unsigned int *, _DWORD, const unsigned __int16 **))(*(_DWORD *)*a2 + 88);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  LOWORD(v11[0]) = 0;
  v5 = (void *)v4(v4, v3, v11, 0, &v12);
  if ( (int)v5 < 0 )
    goto LABEL_6;
  v6 = *this;
  if ( !**this )
  {
    v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v6,
                   v12,
                   0xFFFFFFFF);
    if ( (int)v5 < 0 )
      goto LABEL_6;
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                 v6,
                 L"%s%s",
                 (char)this[1]);
  if ( (int)v5 >= 0 )
    goto LABEL_7;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    v5,
    v8,
    v9,
    v10);
LABEL_8:
  v15 = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return v5;
}
