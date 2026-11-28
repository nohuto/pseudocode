/*
 * XREFs of ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4
 * Callers:
 *     ?_Validate@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C2F1 (-_Validate@CPublishedItemsFolder@@AAEJXZ.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69C638C6 (-_ValidateItem@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetUInt32@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z @ 0x69B88E3D (--$GetUInt32@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 *     ?_MatchUserInPropertyStore@@YG_NAAVCPropertyStoreHelper@@PBG@Z @ 0x69B8F379 (-_MatchUserInPropertyStore@@YG_NAAVCPropertyStoreHelper@@PBG@Z.c)
 */

HRESULT __fastcall IsValidUserAndMachine(int a1, const WCHAR *a2)
{
  int v3; // ecx
  HRESULT NamedPropertyStoreForComputer; // edi
  bool v5; // al
  unsigned int v6; // ebx
  int v8[10]; // [esp-18h] [ebp-68h] BYREF
  LPCWCH lpString1; // [esp+10h] [ebp-40h]
  int v10; // [esp+14h] [ebp-3Ch]
  LPCWCH lpString2; // [esp+18h] [ebp-38h] BYREF
  void *v12; // [esp+1Ch] [ebp-34h] BYREF
  bool v13; // [esp+23h] [ebp-2Dh]
  void *v14; // [esp+24h] [ebp-2Ch] BYREF
  void *v15; // [esp+28h] [ebp-28h] BYREF
  void *v16; // [esp+2Ch] [ebp-24h] BYREF
  LPVOID ppv; // [esp+30h] [ebp-20h] BYREF
  unsigned int v18; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v19; // [esp+38h] [ebp-18h] BYREF
  _DWORD v20[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v21; // [esp+4Ch] [ebp-4h]

  lpString1 = a2;
  v10 = a1;
  v20[0] = 0;
  v21 = 0;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v20);
  NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(a2, v20);
  if ( NamedPropertyStoreForComputer >= 0
    && CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(v20, v3, (LONG *)&ppv) >= 0
    && ((unsigned int)ppv & 0xFFFF0000) >= 0x6020000 )
  {
    NamedPropertyStoreForComputer = CoCreateInstance(
                                      &CLSID_HomeGroupCollection,
                                      0,
                                      1u,
                                      &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                                      &ppv);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 24))(
                                        *(_DWORD *)(*(_DWORD *)ppv + 24),
                                        ppv,
                                        &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                                        &v15);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        NamedPropertyStoreForComputer = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 12))(
                                          *(_DWORD *)(*(_DWORD *)v15 + 12),
                                          v15,
                                          &v19);
        if ( NamedPropertyStoreForComputer >= 0 )
        {
          if ( (v19 & 0x80u) != 0 )
          {
            NamedPropertyStoreForComputer = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v15 + 44))(
                                              *(_DWORD *)(*(_DWORD *)v15 + 44),
                                              v15,
                                              -1,
                                              &v16);
            if ( NamedPropertyStoreForComputer >= 0 )
            {
              NamedPropertyStoreForComputer = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 12))(
                                                *(_DWORD *)(*(_DWORD *)v16 + 12),
                                                v16,
                                                &v18);
              if ( NamedPropertyStoreForComputer >= 0 )
              {
                v5 = 0;
                v6 = 0;
                v13 = 0;
                do
                {
                  if ( v6 >= v18 )
                    break;
                  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v16 + 16))(
                         *(_DWORD *)(*(_DWORD *)v16 + 16),
                         v16,
                         v6,
                         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v14) >= 0 )
                  {
                    v12 = v14;
                    if ( v14 )
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 4))(
                        *(_DWORD *)(*(_DWORD *)v14 + 4),
                        v14);
                    LOBYTE(v21) = 1;
                    if ( _MatchUserInPropertyStore(
                           (struct CPropertyStoreHelper *)v8[6],
                           (const unsigned __int16 *)v8[7]) )
                    {
                      qmemcpy(v8, &PKEY_ComputerName, 0x14u);
                      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                             &v12,
                             v8[0],
                             v8[1],
                             v8[2],
                             v8[3],
                             v8[4],
                             (unsigned __int16 **)&lpString2) >= 0 )
                      {
                        v13 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
                    LOBYTE(v21) = 2;
                    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v12);
                    LOBYTE(v21) = 0;
                  }
                  v5 = v13;
                  ++v6;
                }
                while ( !v13 );
                if ( v5 )
                  NamedPropertyStoreForComputer = 0;
                else
                  NamedPropertyStoreForComputer = -2147024894;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
            }
          }
          else
          {
            NamedPropertyStoreForComputer = -2147467259;
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  v21 = 3;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v20);
  return NamedPropertyStoreForComputer;
}
