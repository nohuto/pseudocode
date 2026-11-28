/*
 * XREFs of ?_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z @ 0x69BB0C68
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __fastcall _PopulateConstituentItems(int a1, int a2)
{
  int appended; // ebx
  int (__thiscall ***v3)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, GUID *, void **); // edi
  unsigned int v7; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, unsigned int, void **); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, int, void **); // edi
  int v12; // ecx
  unsigned int v15; // [esp+14h] [ebp-30h]
  int cItemGrow; // [esp+18h] [ebp-2Ch] BYREF
  void *p; // [esp+1Ch] [ebp-28h] BYREF
  int v18; // [esp+20h] [ebp-24h]
  int v19; // [esp+24h] [ebp-20h]
  void *v20; // [esp+28h] [ebp-1Ch] BYREF
  void *v21; // [esp+2Ch] [ebp-18h] BYREF
  void *v22[4]; // [esp+30h] [ebp-14h] BYREF
  int v23; // [esp+40h] [ebp-4h]

  appended = 0;
  v20 = 0;
  v23 = 0;
  v3 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a2 + 24);
  v4 = **v3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
  if ( v4(v4, v3, &_GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6, &v20) >= 0 )
  {
    v22[0] = 0;
    LOBYTE(v23) = 1;
    v5 = v20;
    v6 = *(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v20 + 24);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v22);
    if ( v6(v6, v5, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v22) >= 0 )
    {
      appended = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v22[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v22[0] + 28),
                   v22[0],
                   &cItemGrow);
      if ( appended >= 0 )
      {
        if ( CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy((HDPA *)(a2 + 32)) )
        {
          if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)(a2 + 32), cItemGrow) )
          {
            appended = 0;
            v7 = 0;
            v15 = 0;
            do
            {
              if ( v7 >= cItemGrow )
                break;
              v21 = 0;
              LOBYTE(v23) = 2;
              v8 = v22[0];
              v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v22[0] + 32);
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
              appended = v9(v9, v8, v15, &v21);
              if ( appended >= 0 )
              {
                p = 0;
                v18 = 0;
                v19 = 0;
                LOBYTE(v23) = 3;
                v10 = v21;
                v11 = *(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v21 + 20);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&p);
                v18 = -1;
                v19 = -1;
                if ( v11(v11, v10, -2147123200, &p) >= 0 )
                {
                  appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                               (HDPA *)(a2 + 32),
                               p,
                               v12);
                  if ( appended >= 0 )
                  {
                    p = 0;
                    v19 = 0;
                    v18 = 0;
                  }
                }
                LOBYTE(v23) = 4;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&p);
              }
              LOBYTE(v23) = 1;
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
              v7 = ++v15;
            }
            while ( appended >= 0 );
          }
          else
          {
            appended = -2147024882;
          }
        }
        else
        {
          appended = -2147418113;
        }
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v22);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
  return appended;
}
