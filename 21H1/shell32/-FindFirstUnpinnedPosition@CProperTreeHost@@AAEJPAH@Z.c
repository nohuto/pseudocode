/*
 * XREFs of ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF57D0 (-OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z @ 0x69BF5870 (-OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF5A30 (-OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z @ 0x698CB017 (-IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D9A92 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CProperTreeHost::FindFirstUnpinnedPosition(CProperTreeHost *this, int *a2)
{
  CProperTreeHost *v2; // ebx
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, _DWORD, int, unsigned int *); // edi
  void *v7; // eax
  int v8; // esi
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, unsigned int, _DWORD, int *); // edi
  bool v11; // bl
  bool v12; // zf
  unsigned int v14; // [esp+0h] [ebp-34h]
  const char *v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+8h] [ebp-2Ch]
  int v17; // [esp+14h] [ebp-20h]
  int v19; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v20[4]; // [esp+20h] [ebp-14h] BYREF
  int v21; // [esp+30h] [ebp-4h]

  v2 = this;
  *a2 = 0;
  v3 = (void *)CProperTreeHost::EnsureHomeAndDestList(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v20[0] = 0;
    v21 = 0;
    v5 = *((_DWORD *)v2 + 64);
    v6 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, unsigned int *))(*(_DWORD *)v5 + 72);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v20);
    v7 = (void *)v6(v6, v5, *((_DWORD *)v2 + 79), 5, v20);
    v4 = v7;
    if ( (int)v7 >= 0 )
    {
      v8 = 0;
      do
      {
        if ( !IShellItem_IsPinnedToQuickAccess((void *)v20[0]) )
          break;
        v19 = 0;
        v17 = v8 + 1;
        LOBYTE(v21) = 1;
        v9 = *((_DWORD *)v2 + 64);
        v10 = *(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, int *))(*(_DWORD *)v9 + 72);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v19);
        v11 = v10(v10, v9, v20[0], 0, &v19) >= 0;
        Microsoft::WRL::ComPtr<IItem>::operator=((int *)v20, &v19);
        LOBYTE(v21) = 0;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v19);
        v8 = v17;
        v12 = !v11;
        v2 = this;
      }
      while ( !v12 );
      *a2 = v8;
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v7,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v3, v14, v15, v16);
  }
  return v4;
}
