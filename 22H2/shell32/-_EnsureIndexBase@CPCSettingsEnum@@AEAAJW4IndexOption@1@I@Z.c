/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802932F0
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180290D90 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x180290E70 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180291BB0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x180290618 (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18029303C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180293988 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // ebp
  bool v8; // al
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, GUID *, struct IItem **); // rbx
  unsigned int *v14; // r12
  bool v15; // al
  bool v17; // [rsp+30h] [rbp-48h] BYREF
  struct IItem *v18; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-38h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(
                        *(_QWORD *)(a1 + 80),
                        &v19);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)ItemFilterState;
        v8 = 0;
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116);
      }
      if ( !v8 )
      {
        v9 = *(_DWORD *)(a1 + 116);
        v10 = v9;
        do
        {
          v11 = v10;
          if ( v9 >= *(_DWORD *)(a1 + 112) || a2 && a3 < v7 )
            break;
          v18 = 0LL;
          v12 = *(_QWORD *)(a1 + 80);
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v12 + 56LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
          v14 = (unsigned int *)(a1 + 116);
          ItemFilterState = v13(v12, v19, *(unsigned int *)(a1 + 116), &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v18);
          if ( ItemFilterState >= 0 )
          {
            ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v18, &v17);
            if ( ItemFilterState >= 0 && !v17 )
            {
              if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add((__int64 *)(a1 + 96), (_DWORD *)(a1 + 116)) )
              {
                ItemFilterState = 0;
                ++v7;
              }
              else
              {
                ItemFilterState = -2147024882;
              }
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
          v9 = *v14 + 1;
          v10 = v9;
          *v14 = v9;
          v11 = v9;
        }
        while ( ItemFilterState >= 0 );
        if ( ItemFilterState >= 0 )
        {
          if ( a2 )
          {
            if ( a3 < v7 )
              return 0;
            v15 = 0;
          }
          else
          {
            v15 = *(_DWORD *)(a1 + 112) == v11;
          }
          if ( !v15 )
            return (unsigned int)-2147024809;
          return 0;
        }
      }
    }
  }
  return (unsigned int)ItemFilterState;
}
