/*
 * XREFs of ?GetScopesFromSearch@@YGJPAUIShellItem@@PAPAUIShellItemArray@@@Z @ 0x69A3F799
 * Callers:
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A3F723 (-GetScopeFromUnknown@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __fastcall GetScopesFromSearch(int a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int (__thiscall *v4)(_DWORD, int, _DWORD, const GUID *, GUID *, CDefView **); // esi
  int ScopeFromUnknown; // esi
  IUnknown_vtbl *v6; // esi
  int (__thiscall *v7)(_DWORD, IUnknown_vtbl *, _DWORD, GUID *, void **); // edi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, unsigned int, GUID *, void **); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, GUID *, unsigned int *); // edi
  const struct _GUID *v13; // [esp+0h] [ebp-40h]
  void **v14; // [esp+4h] [ebp-3Ch]
  unsigned int v16; // [esp+14h] [ebp-2Ch] BYREF
  CDefView *v17; // [esp+18h] [ebp-28h] BYREF
  struct IUnknown v18; // [esp+1Ch] [ebp-24h] BYREF
  void *v19; // [esp+20h] [ebp-20h] BYREF
  unsigned int v20; // [esp+24h] [ebp-1Ch] BYREF
  void *v21; // [esp+28h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v3 = 0;
  *a2 = 0;
  v17 = 0;
  v23 = 0;
  v4 = *(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, CDefView **))(*(_DWORD *)a1 + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  ScopeFromUnknown = v4(v4, a1, 0, &BHID_SFObject, &_GUID_000214e6_0000_0000_c000_000000000046, &v17);
  if ( ScopeFromUnknown >= 0 )
  {
    v18.__vftable = 0;
    LOBYTE(v23) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
    ScopeFromUnknown = GetScopeFromUnknown(v17, &v18, v13, v14);
    if ( ScopeFromUnknown >= 0 )
    {
      v21 = 0;
      LOBYTE(v23) = 2;
      v6 = v18.__vftable;
      v7 = (int (__thiscall *)(_DWORD, IUnknown_vtbl *, _DWORD, GUID *, void **))*((_DWORD *)v18.QueryInterface + 8);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
      ScopeFromUnknown = v7(v7, v6, 0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v21);
      if ( ScopeFromUnknown >= 0 )
      {
        ScopeFromUnknown = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 12))(
                             *(_DWORD *)(*(_DWORD *)v21 + 12),
                             v21,
                             &v16);
        if ( ScopeFromUnknown >= 0 )
        {
          ppv[0] = 0;
          LOBYTE(v23) = 3;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
          ScopeFromUnknown = CoCreateInstance(
                               &_GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                               0,
                               1u,
                               &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               ppv);
          if ( ScopeFromUnknown >= 0 )
          {
            do
            {
              if ( v3 >= v16 )
                break;
              v19 = 0;
              LOBYTE(v23) = 4;
              v8 = v21;
              v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v21 + 16);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
              ScopeFromUnknown = v9(v9, v8, v3, &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v19);
              if ( ScopeFromUnknown >= 0 )
              {
                v20 = 0;
                LOBYTE(v23) = 5;
                v10 = v19;
                v11 = *(int (__thiscall **)(_DWORD, void *, GUID *, unsigned int *))(*(_DWORD *)v19 + 60);
                Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v20);
                ScopeFromUnknown = v11(v11, v10, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20);
                if ( ScopeFromUnknown >= 0 )
                  ScopeFromUnknown = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv[0] + 20))(
                                       *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                                       ppv[0],
                                       v20);
                Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v20);
              }
              LOBYTE(v23) = 3;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
              ++v3;
            }
            while ( ScopeFromUnknown >= 0 );
            if ( ScopeFromUnknown >= 0 )
              ScopeFromUnknown = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv[0])(
                                   **(_DWORD **)ppv[0],
                                   ppv[0],
                                   &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   a2);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
        }
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
  return ScopeFromUnknown;
}
