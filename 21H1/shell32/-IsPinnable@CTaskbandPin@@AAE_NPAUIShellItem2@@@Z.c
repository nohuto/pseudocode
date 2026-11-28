/*
 * XREFs of ?IsPinnable@CTaskbandPin@@AAE_NPAUIShellItem2@@@Z @ 0x698C4AFB
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x69AAA7DC (-_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 */

char __thiscall CTaskbandPin::IsPinnable(CTaskbandPin *this, struct IShellItem2 *a2)
{
  bool v2; // bl
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // esi
  void *EffectivePackageStatusForUser; // eax
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  unsigned int v8; // [esp+8h] [ebp-2Ch]
  int v9; // [esp+10h] [ebp-24h] BYREF
  int v10; // [esp+14h] [ebp-20h] BYREF
  int v11; // [esp+18h] [ebp-1Ch] BYREF
  int v12; // [esp+1Ch] [ebp-18h]
  int v13; // [esp+20h] [ebp-14h]
  int v14; // [esp+30h] [ebp-4h]

  v2 = 1;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, ULONG *), struct IShellItem2 *, int *, int *))a2->lpVtbl->GetUInt32)(
         a2->lpVtbl->GetUInt32,
         a2,
         PKEY_Launcher_AppState,
         &v10) >= 0 )
  {
    v2 = 0;
    if ( v10 )
    {
      if ( v10 == 7 )
      {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        GetString = a2->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11);
        v12 = -1;
        v13 = -1;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *), struct IShellItem2 *, int *, int *))GetString)(
               GetString,
               a2,
               PKEY_AppUserModel_PackageFullName,
               &v11) >= 0
          && !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v11) )
        {
          v9 = 0;
          EffectivePackageStatusForUser = (void *)GetEffectivePackageStatusForUser(0, v11, &v9);
          if ( EffectivePackageStatusForUser )
            wil::details::in1diag3::_Log_Win32(
              (wil::details::in1diag3 *)"shell\\shell32\\taskbandpin.cpp",
              EffectivePackageStatusForUser,
              v6,
              v7,
              v8);
          else
            v2 = (v9 & 0x33BF) == 0;
        }
        v14 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11);
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
