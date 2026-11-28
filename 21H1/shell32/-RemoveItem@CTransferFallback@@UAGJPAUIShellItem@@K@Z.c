/*
 * XREFs of ?RemoveItem@CTransferFallback@@UAGJPAUIShellItem@@K@Z @ 0x69AD3800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CTransferFallback::RemoveItem(CTransferFallback *this, struct IShellItem *a2, unsigned int a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, _DWORD, const GUID *, GUID *, void **); // edi
  int v5; // esi
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // esi
  unsigned int v8; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+14h] [ebp-1Ch]
  int v10; // [esp+18h] [ebp-18h]
  void *v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v11[0] = 0;
  v12 = 0;
  v3 = *((_DWORD *)this + 4);
  v4 = *(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v3 + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  v5 = v4(v4, v3, 0, &BHID_Storage, &_GUID_0000000b_0000_0000_c000_000000000046, v11);
  if ( v5 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    LOBYTE(v12) = 1;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
    v9 = -1;
    v10 = -1;
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, unsigned int *))GetDisplayName)(
           GetDisplayName,
           a2,
           -2147385343,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v11[0] + 48))(
             *(_DWORD *)(*(_DWORD *)v11[0] + 48),
             v11[0],
             v8);
      if ( v5 >= 0 )
        v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v11[0] + 36))(
               *(_DWORD *)(*(_DWORD *)v11[0] + 36),
               v11[0],
               0);
    }
    LOBYTE(v12) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return v5;
}
