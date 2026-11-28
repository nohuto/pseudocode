/*
 * XREFs of ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2 (-_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4 (-_AppendHomeRoot@CProperTreeHost@@AAEJXZ.c)
 *     ?ShouldReorderChildItems@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698B01F0 (-ShouldReorderChildItems@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08 (-FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF57D0 (-OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z @ 0x69BF5870 (-OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z @ 0x69BF5DA0 (-PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HRESULT __thiscall CProperTreeHost::EnsureHomeAndDestList(CProperTreeHost *this)
{
  void **v2; // esi
  HRESULT v3; // esi
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  char *v7; // ebx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]

  v2 = (void **)((char *)this + 316);
  if ( !*((_DWORD *)this + 79) )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((char *)this + 316);
    v3 = SHCreateItemFromParsingName(
           L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}",
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           v2);
    if ( v3 < 0 )
      goto LABEL_3;
  }
  if ( !*((_DWORD *)this + 80) )
  {
    v5 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = &CAutoDestItemsList::`vftable';
      v5[1] = 0;
      v5[2] = 0;
      v5[3] = 0;
      v5[4] = 50;
    }
    else
    {
      v6 = 0;
    }
    v7 = (char *)*((_DWORD *)this + 80);
    *((_DWORD *)this + 80) = 0;
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7 + 8);
      operator delete(v7, (const struct std::nothrow_t *)0x14);
    }
    *((_DWORD *)this + 80) = v6;
    if ( !v6 )
    {
      v3 = -2147024882;
LABEL_3:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        (void *)v3,
        v8,
        v9,
        v10);
      return v3;
    }
  }
  return 0;
}
