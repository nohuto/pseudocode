/*
 * XREFs of ?ApplyPropertiesToItem@CFSTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69C12290
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHApplyPropertiesToItem@16 @ 0x69AB6CC0 (_SHApplyPropertiesToItem@16.c)
 */

void *__stdcall CFSTransfer::ApplyPropertiesToItem(CFSTransfer *this, struct IShellItem *a2, struct IShellItem **a3)
{
  struct IShellItem **v3; // edi
  void **v4; // ecx
  void *v5; // eax
  void *v6; // edi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // esi
  void *v9; // esi
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  void *v13[5]; // [esp+18h] [ebp-14h] BYREF

  v3 = a3;
  v4 = (void **)((char *)this + 692);
  *a3 = 0;
  if ( *((_DWORD *)this + 173) )
  {
    do
    {
      v5 = (void *)SHApplyPropertiesToItem(v4, a2, *v4, this != (CFSTransfer *)4 ? (struct IShellItem *)this + 1 : 0, 0);
      v4 = (void **)((char *)this + 692);
      v6 = v5;
    }
    while ( v5 == (void *)2555908 );
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v5,
        v10,
        v11,
        v12);
      return v6;
    }
    v3 = a3;
  }
  v13[0] = 0;
  v13[4] = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  v9 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))QueryInterface)(
                 QueryInterface,
                 a2,
                 &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 v13);
  if ( (int)v9 >= 0
    && (v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v13[0] + 48))(
                       *(_DWORD *)(*(_DWORD *)v13[0] + 48),
                       v13[0],
                       0),
        (int)v9 >= 0)
    && (v9 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                       a2->lpVtbl->QueryInterface,
                       a2,
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       v3),
        (int)v9 >= 0) )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v9,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  return v9;
}
