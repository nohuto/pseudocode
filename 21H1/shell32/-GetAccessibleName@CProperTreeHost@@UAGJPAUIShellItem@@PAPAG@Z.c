/*
 * XREFs of ?GetAccessibleName@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69BF4D20
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z @ 0x698CB017 (-IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __stdcall CProperTreeHost::GetAccessibleName(CProperTreeHost *this, struct IShellItem *a2, unsigned __int16 **a3)
{
  HINSTANCE v3; // ecx
  int v4; // esi
  void *v5; // eax
  const unsigned __int16 **v7; // [esp+0h] [ebp-40h]
  unsigned int v8; // [esp+0h] [ebp-40h]
  unsigned __int16 *v9; // [esp+4h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  unsigned int v12; // [esp+10h] [ebp-30h] BYREF
  unsigned __int16 v13; // [esp+14h] [ebp-2Ch] BYREF
  char *v14[3]; // [esp+18h] [ebp-28h] BYREF
  OLECHAR *psz[6]; // [esp+24h] [ebp-1Ch] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  if ( !IShellItem_IsPinnedToQuickAccess(a2) )
    return 0;
  memset(v14, 0, sizeof(v14));
  v16 = 0;
  v4 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          0xC8B9u,
          (HMODULE)&_ImageBase,
          v3,
          (const WCHAR **)&v12,
          &v13,
          v7,
          v9)
    || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v14,
               (const unsigned __int16 *)v12,
               v13),
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)v4,
      v8,
      v10,
      v11);
    goto LABEL_9;
  }
  memset(psz, 0, 12);
  LOBYTE(v16) = 1;
  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)psz,
                 (int)v14[0],
                 *a3);
  v4 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    SysFreeString(*a3);
    *a3 = SysAllocString(psz[0]);
    LOBYTE(v16) = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)psz);
    v16 = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
    return 0;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v5, v8, v10, v11);
  LOBYTE(v16) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)psz);
LABEL_9:
  v16 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  return v4;
}
