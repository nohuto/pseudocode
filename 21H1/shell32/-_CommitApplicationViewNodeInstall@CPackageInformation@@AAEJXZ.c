/*
 * XREFs of ?_CommitApplicationViewNodeInstall@CPackageInformation@@AAEJXZ @ 0x69BE5F1C
 * Callers:
 *     ?Commit@CPackageInformation@@UAGJH@Z @ 0x698F6580 (-Commit@CPackageInformation@@UAGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPackageInformation::_CommitApplicationViewNodeInstall(CPackageInformation *this)
{
  CPackageInformation *v1; // eax
  unsigned int v2; // ebx
  int i; // edi
  int (__thiscall ***v4)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v5)(_DWORD, _DWORD, GUID *, void **); // edi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, unsigned int *); // edi
  const unsigned __int16 *v9; // [esp+0h] [ebp-44h]
  unsigned int v10; // [esp+4h] [ebp-40h]
  const WCHAR *v12[3]; // [esp+14h] [ebp-30h] BYREF
  unsigned __int16 *v13; // [esp+20h] [ebp-24h] BYREF
  unsigned int v14; // [esp+24h] [ebp-20h] BYREF
  int v15; // [esp+28h] [ebp-1Ch]
  int v16; // [esp+2Ch] [ebp-18h]
  void *v17[4]; // [esp+30h] [ebp-14h] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v1 = this;
  v2 = 0;
  for ( i = 0; v2 < *((_DWORD *)this + 5); ++v2 )
  {
    if ( i < 0 )
      break;
    v17[0] = 0;
    v18 = 0;
    v4 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(*((_DWORD *)v1 + 4) + 4 * v2);
    v5 = **v4;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
    i = v5(v5, v4, &_GUID_fdf0501b_f609_41e9_bb5f_2f4f975c6aea, v17);
    if ( i >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 **))(*(_DWORD *)v17[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v17[0] + 16),
           v17[0],
           &v13) >= 0 )
    {
      v14 = 0;
      v15 = 0;
      v16 = 0;
      LOBYTE(v18) = 1;
      v6 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v2);
      v7 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
      v15 = -1;
      v16 = -1;
      i = v7(v7, v6, &v14);
      if ( i >= 0 )
      {
        memset(v12, 0, sizeof(v12));
        LOBYTE(v18) = 2;
        i = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)v12,
              (int)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
              v14);
        if ( i >= 0 )
          i = SHRegSetDWORD(v12[0], HKEY_CURRENT_USER, (const WCHAR *)&stru_69892528, v13, v9, v10);
        LOBYTE(v18) = 3;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
      }
      LOBYTE(v18) = 4;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    }
    v18 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
    v1 = this;
  }
  return i;
}
