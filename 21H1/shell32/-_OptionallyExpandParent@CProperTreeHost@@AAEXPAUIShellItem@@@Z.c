/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z @ 0x698CAEB4
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z @ 0x698CAF50 (-OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698AFFDE (-_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x698CAE42 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProperTreeHost::_OptionallyExpandParent(CProperTreeHost *this, struct IShellItem *a2)
{
  bool v3; // zf
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, unsigned int, int, struct IShellItem **); // edi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, struct IShellItem *, int, unsigned int *); // edi
  int v8; // esi
  int (__thiscall *v9)(_DWORD, int, unsigned int, _DWORD, unsigned int *); // edi
  void (__thiscall *v10)(_DWORD, _DWORD, struct IShellItem *, int, int); // ecx
  unsigned int v11; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v12; // [esp+14h] [ebp-18h] BYREF
  struct IShellItem *v13[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v3 = *((_BYTE *)this + 263) == 0;
  v12 = (unsigned int)a2;
  if ( v3 && anonymous_namespace_::IsChildOfDataSource(a2) )
  {
    v13[0] = 0;
    v14 = 0;
    v4 = *((_DWORD *)this + 64);
    v5 = *(int (__thiscall **)(_DWORD, int, unsigned int, int, struct IShellItem **))(*(_DWORD *)v4 + 72);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v13);
    if ( v5(v5, v4, v12, 4, v13) >= 0 && CProperTreeHost::_GetItemExpandedState(this, v13[0]) )
    {
      v11 = 0;
      *((_BYTE *)this + 263) = 1;
      LOBYTE(v14) = 1;
      v6 = *((_DWORD *)this + 64);
      v7 = *(int (__thiscall **)(_DWORD, int, struct IShellItem *, int, unsigned int *))(*(_DWORD *)v6 + 72);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v11);
      if ( v7(v7, v6, v13[0], 5, &v11) >= 0 )
      {
        v12 = 0;
        LOBYTE(v14) = 2;
        v8 = *((_DWORD *)this + 64);
        v9 = *(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, unsigned int *))(*(_DWORD *)v8 + 72);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v12);
        if ( v9(v9, v8, v11, 0, &v12) < 0 )
        {
          v10 = *(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, int))(**((_DWORD **)this + 64) + 44);
          v10(v10, *((_DWORD *)this + 64), v13[0], 2, 2);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v13);
  }
}
