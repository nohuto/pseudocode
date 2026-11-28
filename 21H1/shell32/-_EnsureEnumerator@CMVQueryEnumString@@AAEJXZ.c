/*
 * XREFs of ?_EnsureEnumerator@CMVQueryEnumString@@AAEJXZ @ 0x69B3B2FB
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EAEHPAUtagMCSTRING@@@Z @ 0x69B3C820 (-_Next@CMVQueryEnumString@@EAEHPAUtagMCSTRING@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMVQueryEnumString::_EnsureEnumerator(void **this)
{
  HRESULT v1; // edi
  char *v3; // [esp+8h] [ebp-1Ch]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  void *v6; // [esp+14h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-Ch] BYREF
  void *v8; // [esp+1Ch] [ebp-8h] BYREF

  v3 = (char *)(this + 9);
  v1 = 0;
  if ( !this[9] )
  {
    v1 = CoCreateInstance(&CLSID_KnownAutoListManager, 0, 1u, &_GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e, &ppv);
    if ( v1 >= 0 )
    {
      v8 = *(void **)(*(_DWORD *)ppv + 12);
      v1 = ((int (__thiscall *)(void *, LPVOID, int, int, int, int, _DWORD, GUID *, void **))v8)(
             v8,
             ppv,
             AUTOLISTID_Index[0],
             AUTOLISTID_Index[1],
             AUTOLISTID_Index[2],
             AUTOLISTID_Index[3],
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v6);
      if ( v1 >= 0 )
      {
        v1 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               0,
               &BHID_SFObject,
               &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &v8);
        if ( v1 >= 0 )
        {
          v1 = (*(int (__thiscall **)(_DWORD, void *, char *, LPCITEMIDLIST *))(*(_DWORD *)v8 + 96))(
                 *(_DWORD *)(*(_DWORD *)v8 + 96),
                 v8,
                 (char *)this + 12,
                 &pidl);
          if ( v1 >= 0 )
          {
            v1 = SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, this + 8);
            if ( v1 >= 0 )
              v1 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, char *))(*(_DWORD *)this[8] + 16))(
                     *(_DWORD *)(*(_DWORD *)this[8] + 16),
                     this[8],
                     0,
                     32,
                     v3);
            CoTaskMemFree((LPVOID)pidl);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v1;
}
