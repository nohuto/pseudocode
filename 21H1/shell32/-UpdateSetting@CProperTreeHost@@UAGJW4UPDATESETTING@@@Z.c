/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z @ 0x69BF68A0
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z @ 0x69BF691B (-UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC (-_SaveExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CProperTreeHost::UpdateSetting(int a1, int a2)
{
  int v2; // esi

  if ( !*(_BYTE *)(a1 + 22) )
    return -2147418113;
  v2 = -2147467263;
  if ( a2 == 1 )
  {
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(a1 - 240));
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)(a1 + 64));
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 16) + 36))(
           *(_DWORD *)(**(_DWORD **)(a1 + 16) + 36),
           *(_DWORD *)(a1 + 16));
    if ( v2 >= 0 )
    {
      *(_BYTE *)(a1 + 22) = 0;
      CProperTreeHost::_EnsureRootsInitialized((CProperTreeHost *)(a1 - 240));
    }
  }
  else if ( a2 == 2 )
  {
    CProperTreeHost::_OnNavigate((CProperTreeHost *)(a1 - 240));
    return 0;
  }
  return v2;
}
