/*
 * XREFs of ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72
 * Callers:
 *     ?DoesHomeGroupComputerSupportWake@@YG_NPBG@Z @ 0x69B898DF (-DoesHomeGroupComputerSupportWake@@YG_NPBG@Z.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A23A (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@.c)
 *     ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4 (-IsValidUserAndMachine@@YGJPBG0@Z.c)
 *     ?WakeHomeGroupComputer@@YGJPBG@Z @ 0x69B8DA04 (-WakeHomeGroupComputer@@YGJPBG@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ @ 0x69C634B4 (-_EnsureComputerInfo@CHomeGroupMachineImage@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 */

HRESULT __fastcall GetNamedPropertyStoreForComputer(const WCHAR *a1, _DWORD *a2)
{
  HRESULT v2; // edi
  unsigned int v3; // ebx
  void *v7; // [esp+18h] [ebp-30h] BYREF
  LPCWCH lpString2; // [esp+1Ch] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+20h] [ebp-28h] BYREF
  void *v10; // [esp+24h] [ebp-24h] BYREF
  void *v11; // [esp+28h] [ebp-20h] BYREF
  void *v12; // [esp+2Ch] [ebp-1Ch] BYREF
  unsigned int v13; // [esp+30h] [ebp-18h] BYREF
  unsigned int v14[4]; // [esp+34h] [ebp-14h] BYREF
  int v15; // [esp+44h] [ebp-4h]

  *a2 = 0;
  v2 = CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v10);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             v14);
      if ( v2 >= 0 )
      {
        v2 = -2147467259;
        if ( SLOBYTE(v14[0]) < 0 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v10 + 20))(
                 *(_DWORD *)(*(_DWORD *)v10 + 20),
                 v10,
                 &v11);
          if ( v2 >= 0 )
          {
            v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 12))(
                   *(_DWORD *)(*(_DWORD *)v11 + 12),
                   v11,
                   &v13);
            if ( v2 >= 0 )
            {
              v2 = -2147023728;
              v3 = 0;
              do
              {
                if ( v3 >= v13 )
                  break;
                if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v11 + 16))(
                       *(_DWORD *)(*(_DWORD *)v11 + 16),
                       v11,
                       v3,
                       &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v12) >= 0 )
                {
                  v7 = v12;
                  if ( v12 )
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
                  v15 = 0;
                  if ( CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                         &v7,
                         (unsigned int)L"ComputerName",
                         (unsigned __int16 **)&lpString2) >= 0 )
                  {
                    if ( CompareStringOrdinal(a1, -1, lpString2, -1, 1) == 2 )
                      v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v12)(
                             **(_DWORD **)v12,
                             v12,
                             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                             a2);
                    CoTaskMemFree((LPVOID)lpString2);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
                  v15 = 1;
                  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
                  v15 = -1;
                }
                ++v3;
              }
              while ( v2 < 0 );
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
