/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UAGJIABU_GUID@@PAPAX@Z @ 0x69AA7E80 (-GetAt@CPCSettingsEnum@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UAGJPAI@Z @ 0x69AA7F40 (-GetCount@CPCSettingsEnum@@UAGJPAI@Z.c)
 *     ?Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AA8920 (-Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QAEHAAI@Z @ 0x69AA76F4 (-Add@-$CSimpleArray@I@ATL@@QAEHAAI@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z @ 0x69AA9C60 (-_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z.c)
 */

int __thiscall CPCSettingsEnum::_EnsureIndexBase(int this, int a2, unsigned int a3)
{
  int ItemFilterState; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v6; // edi
  bool v7; // al
  unsigned int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx
  int v11; // esi
  int (__thiscall *v12)(_DWORD, int, unsigned int, _DWORD, GUID *, struct IItem **); // edi
  bool v13; // al
  unsigned int v15; // [esp+10h] [ebp-20h]
  bool v16; // [esp+17h] [ebp-19h] BYREF
  unsigned int v17; // [esp+18h] [ebp-18h] BYREF
  struct IItem *v18[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)this);
  if ( ItemFilterState >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(this + 52) + 24);
    ItemFilterState = v5(v5, *(_DWORD *)(this + 52), &v17);
    if ( ItemFilterState >= 0 )
    {
      v6 = *(_DWORD *)(this + 64);
      v15 = v6;
      if ( a2 )
      {
        if ( a3 < v6 )
          return ItemFilterState;
        v7 = 0;
      }
      else
      {
        v7 = *(_DWORD *)(this + 72) == *(_DWORD *)(this + 76);
      }
      if ( !v7 )
      {
        v8 = *(_DWORD *)(this + 76);
        v9 = v8;
        do
        {
          v10 = v9;
          if ( v8 >= *(_DWORD *)(this + 72) || a2 && a3 < v6 )
            break;
          v18[0] = 0;
          v19 = 0;
          v11 = *(_DWORD *)(this + 52);
          v12 = *(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, GUID *, struct IItem **))(*(_DWORD *)v11 + 28);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v18);
          ItemFilterState = v12(v12, v11, v17, *(_DWORD *)(this + 76), &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v18);
          if ( ItemFilterState < 0
            || (ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)this, v18[0], &v16),
                ItemFilterState < 0)
            || v16 )
          {
            v6 = v15;
          }
          else
          {
            v6 = v15;
            if ( ATL::CSimpleArray<unsigned int>::Add((int *)(this + 60), (_DWORD *)(this + 76)) )
            {
              ItemFilterState = 0;
              v6 = ++v15;
            }
            else
            {
              ItemFilterState = -2147024882;
            }
          }
          v19 = -1;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v18);
          v8 = *(_DWORD *)(this + 76) + 1;
          *(_DWORD *)(this + 76) = v8;
          v9 = v8;
          v10 = v8;
        }
        while ( ItemFilterState >= 0 );
        if ( ItemFilterState >= 0 )
        {
          if ( a2 )
          {
            if ( a3 < v6 )
              return 0;
            v13 = 0;
          }
          else
          {
            v13 = *(_DWORD *)(this + 72) == v10;
          }
          if ( !v13 )
            return -2147024809;
          return 0;
        }
      }
    }
  }
  return ItemFilterState;
}
