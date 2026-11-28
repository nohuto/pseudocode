/*
 * XREFs of ?RenameItem@CTransferFallback@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AD38E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     _CreateUniqueName@20 @ 0x69A8D6D0 (_CreateUniqueName@20.c)
 */

HRESULT __stdcall CTransferFallback::RenameItem(
        CTransferFallback *this,
        struct IShellItem *a2,
        WCHAR *pszName,
        char a4,
        struct IShellItem **a5)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, _DWORD, const GUID *, GUID *, void **); // edi
  HRESULT v7; // esi
  void *v8; // edi
  int (__thiscall *v9)(_DWORD, void *, int, unsigned int *); // esi
  int (__thiscall *v10)(_DWORD, void *, void **); // esi
  int v12; // [esp+18h] [ebp-34h] BYREF
  int v13; // [esp+1Ch] [ebp-30h] BYREF
  int v14; // [esp+20h] [ebp-2Ch]
  int v15; // [esp+24h] [ebp-28h]
  unsigned int v16; // [esp+28h] [ebp-24h] BYREF
  int v17; // [esp+2Ch] [ebp-20h]
  int v18; // [esp+30h] [ebp-1Ch]
  void *v19; // [esp+34h] [ebp-18h] BYREF
  void *v20[4]; // [esp+38h] [ebp-14h] BYREF
  int v21; // [esp+48h] [ebp-4h]

  v19 = a2;
  v20[0] = 0;
  *a5 = 0;
  v21 = 0;
  v5 = *((_DWORD *)this + 4);
  v6 = *(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v5 + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
  v7 = v6(v6, v5, 0, &BHID_Storage, &_GUID_0000000b_0000_0000_c000_000000000046, v20);
  if ( v7 >= 0 )
  {
    v16 = 0;
    v17 = 0;
    v18 = 0;
    LOBYTE(v21) = 1;
    v8 = v19;
    v9 = *(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v19 + 20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
    v17 = -1;
    v18 = -1;
    v7 = v9(v9, v8, -2147385343, &v16);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, WCHAR *))(*(_DWORD *)v20[0] + 52))(
             *(_DWORD *)(*(_DWORD *)v20[0] + 52),
             v20[0],
             v16,
             pszName);
      if ( v7 != -2147286960 )
      {
LABEL_14:
        if ( v7 >= 0 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v20[0] + 36))(
                 *(_DWORD *)(*(_DWORD *)v20[0] + 36),
                 v20[0],
                 0);
          if ( v7 >= 0 )
            v7 = SHCreateItemFromRelativeName(
                   *((IShellItem **)this + 4),
                   pszName,
                   0,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)a5);
        }
        goto LABEL_17;
      }
      if ( (a4 & 1) != 0 )
      {
        v19 = 0;
        LOBYTE(v21) = 2;
        v10 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v8 + 16);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v19);
        v7 = v10(v10, v8, &v19);
        if ( v7 >= 0 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v8 + 24))(
                 *(_DWORD *)(*(_DWORD *)v8 + 24),
                 v8,
                 541065216,
                 &v12);
          if ( v7 >= 0 )
          {
            v13 = 0;
            v14 = 0;
            v15 = 0;
            LOBYTE(v21) = 3;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
            v14 = -1;
            v15 = -1;
            v7 = CreateUniqueName((unsigned __int16 *)v19, pszName, v12 != 0x20000000 ? 128 : 16, 2, &v13);
            if ( v7 >= 0 )
              v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v20[0] + 52))(
                     *(_DWORD *)(*(_DWORD *)v20[0] + 52),
                     v20[0],
                     v16,
                     v13);
            LOBYTE(v21) = 4;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
          }
        }
        LOBYTE(v21) = 1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v19);
        goto LABEL_14;
      }
      if ( (a4 & 2) != 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, WCHAR *))(*(_DWORD *)v20[0] + 48))(
               *(_DWORD *)(*(_DWORD *)v20[0] + 48),
               v20[0],
               pszName);
        if ( v7 >= 0 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, WCHAR *))(*(_DWORD *)v20[0] + 52))(
                 *(_DWORD *)(*(_DWORD *)v20[0] + 52),
                 v20[0],
                 v16,
                 pszName);
          goto LABEL_14;
        }
      }
    }
LABEL_17:
    LOBYTE(v21) = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v20);
  return v7;
}
