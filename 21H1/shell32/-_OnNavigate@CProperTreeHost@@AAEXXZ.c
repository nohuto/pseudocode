/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908
 * Callers:
 *     ?Invoke@CProperTreeHost@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698D98C0 (-Invoke@CProperTreeHost@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 *     ?UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z @ 0x69BF68A0 (-UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AAEJPAPAUIShellItem@@@Z @ 0x698D9A27 (-_GetSelectedItem@CProperTreeHost@@AAEJPAPAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D9A92 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z @ 0x698D9AC7 (-_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AAE_NPAUIShellItem@@0H@Z @ 0x698D9E1D (-_AreItemsEquivalent@CProperTreeHost@@AAE_NPAUIShellItem@@0H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // ecx
  BOOL v3; // ebx
  bool v4; // al
  int *v5; // ecx
  bool v6; // zf
  int v7; // eax
  int (__thiscall *v8)(_DWORD, int *, struct IShellItem *, int, int); // esi
  int v9; // eax
  _BYTE v10[4]; // [esp+10h] [ebp-1Ch] BYREF
  struct IShellItem *v11; // [esp+14h] [ebp-18h] BYREF
  struct IShellItem *v12[4]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  if ( *((_DWORD *)this + 64) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v12[0] = 0;
    v13 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v12);
    if ( CProperTreeHost::_GetViewItem(this, v2, (void **)v12) >= 0 )
    {
      Microsoft::WRL::ComPtr<IItem>::operator=(v12);
      if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, _BYTE *))v12[0]->lpVtbl->GetAttributes)(
              v12[0]->lpVtbl->GetAttributes,
              v12[0],
              0x20000000,
              v10) )
      {
        v11 = 0;
        LOBYTE(v13) = 1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v11);
        if ( CProperTreeHost::_GetSelectedItem(this, &v11) >= 0 )
        {
          v3 = ShouldNavPaneExpandToCurrentFolder();
          v4 = CProperTreeHost::_AreItemsEquivalent((CProperTreeHost *)!v3, v12[0], v11, !v3);
          v5 = (int *)*((_DWORD *)this + 64);
          v6 = !v4;
          v7 = *v5;
          if ( v6 )
          {
            v8 = *(int (__thiscall **)(_DWORD, int *, struct IShellItem *, int, int))(v7 + 44);
            if ( v3 )
              v9 = v8(v8, v5, v12[0], 1, 1);
            else
              v9 = v8(v8, v5, v12[0], 16, 16);
            if ( v9 >= 0 )
              (*(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *))(**((_DWORD **)this + 64) + 64))(
                *(_DWORD *)(**((_DWORD **)this + 64) + 64),
                *((_DWORD *)this + 64),
                v12[0]);
          }
          else
          {
            (*(void (__thiscall **)(_DWORD, int *, struct IShellItem *))(v7 + 64))(*(_DWORD *)(v7 + 64), v5, v11);
          }
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v11);
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v12);
  }
}
