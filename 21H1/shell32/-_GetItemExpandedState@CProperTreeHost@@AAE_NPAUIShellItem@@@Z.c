/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698AFFDE
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4 (-_AppendHomeRoot@CProperTreeHost@@AAEJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z @ 0x698CAEB4 (-_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z @ 0x698CAF50 (-OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHSetTemporaryPropertyForItem@12 @ 0x698CB330 (_SHSetTemporaryPropertyForItem@12.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     _SHGetTemporaryPropertyForItem@12 @ 0x69947170 (_SHGetTemporaryPropertyForItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *v3; // esi
  char v4; // bl
  int v5; // ecx
  unsigned int i; // eax
  int v7; // edi
  int (__thiscall *v8)(_DWORD, int, unsigned int, GUID *, IShellItem **); // ebx
  unsigned int v11; // [esp+18h] [ebp-38h]
  struct IShellItem *v12; // [esp+1Ch] [ebp-34h] BYREF
  char v13; // [esp+23h] [ebp-2Dh]
  char v14[4]; // [esp+24h] [ebp-2Ch] BYREF
  PROPVARIANT ppropvar; // [esp+28h] [ebp-28h] BYREF
  unsigned int v16; // [esp+38h] [ebp-18h] BYREF
  IShellItem *psi[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v18; // [esp+4Ch] [ebp-4h]

  v3 = a2;
  v12 = a2;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v12);
  v18 = 0;
  v4 = 0;
  v5 = *((_DWORD *)this + 76);
  v13 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         &v16) >= 0 )
  {
    for ( i = 0; ; i = v11 + 1 )
    {
      v11 = i;
      if ( !v3 )
      {
        v4 = v13;
        goto LABEL_14;
      }
      if ( i >= v16 )
        break;
      psi[0] = 0;
      LOBYTE(v18) = 1;
      v7 = *((_DWORD *)this + 76);
      v8 = *(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, IShellItem **))(*(_DWORD *)v7 + 16);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(psi);
      if ( v8(v8, v7, v11, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, psi) >= 0
        && !((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), IShellItem *, struct IShellItem *, int, char *))psi[0]->lpVtbl->Compare)(
              psi[0]->lpVtbl->Compare,
              psi[0],
              a2,
              0x10000000,
              v14) )
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v12);
        ppropvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi[0], &propkey, &ppropvar) < 0
          || ppropvar.vt != 11
          || (v13 = 1, ppropvar.iVal != -1) )
        {
          v13 = 0;
        }
        PropVariantClear(&ppropvar);
        v3 = v12;
      }
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(psi);
    }
    v4 = v13;
  }
  if ( v3 )
  {
    ppropvar.vt = 11;
    ppropvar.iVal = 0;
    SHSetTemporaryPropertyForItem(v3, &propkey, &ppropvar);
    (*(void (__thiscall **)(_DWORD, _DWORD, IShellItem *))(**((_DWORD **)this + 76) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 76) + 20),
      *((_DWORD *)this + 76),
      v3);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v12);
  return v4;
}
