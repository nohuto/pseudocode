/*
 * XREFs of ?_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9CDF4
 * Callers:
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall _GetContextMenuFromView(IUnknown *a1, char a2, int a3)
{
  HRESULT CurrentView; // esi
  int v6; // eax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  void **v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+10h] [ebp-20h] BYREF
  void *v14; // [esp+14h] [ebp-1Ch] BYREF
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  punk[0] = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
  CurrentView = IUnknown_QueryCurrentView(
                  &_GUID_000214e3_0000_0000_c000_000000000046,
                  a1,
                  (struct IUnknown *)punk,
                  v11,
                  v12);
  if ( CurrentView >= 0 )
  {
    v14 = 0;
    LOBYTE(v17) = 1;
    if ( (a2 & 0x10) != 0
      && (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14),
          ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk[0]->QueryInterface)(
            punk[0]->QueryInterface,
            punk[0],
            &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
            &v14) >= 0)
      && (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v14 + 28))(
           *(_DWORD *)(*(_DWORD *)v14 + 28),
           v14,
           1,
           &v13) >= 0
      && v13 )
    {
      v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, GUID *, int))punk[0]->__vftable[5].QueryInterface)(
             punk[0]->__vftable[5].QueryInterface,
             punk[0],
             -2147483647,
             &_GUID_000214e4_0000_0000_c000_000000000046,
             a3);
    }
    else
    {
      v7 = a2 & 0xF;
      if ( !v7 )
      {
        CurrentView = -2147467259;
        goto LABEL_19;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        ppv = 0;
        LOBYTE(v17) = 2;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
        CurrentView = SHGetItemFromObject(punk[0], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( CurrentView >= 0 )
          CurrentView = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          0,
                          &BHID_SFUIObject,
                          &_GUID_000214e4_0000_0000_c000_000000000046,
                          a3);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
        goto LABEL_19;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 2 )
        {
          CurrentView = -2147024809;
LABEL_19:
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
          goto LABEL_20;
        }
        v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, GUID *, int))punk[0]->__vftable[5].QueryInterface)(
               punk[0]->__vftable[5].QueryInterface,
               punk[0],
               0,
               &_GUID_000214e4_0000_0000_c000_000000000046,
               a3);
      }
      else
      {
        v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, GUID *, int))punk[0]->__vftable[5].QueryInterface)(
               punk[0]->__vftable[5].QueryInterface,
               punk[0],
               -2147483646,
               &_GUID_000214e4_0000_0000_c000_000000000046,
               a3);
      }
    }
    CurrentView = v6;
    goto LABEL_19;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
  return CurrentView;
}
