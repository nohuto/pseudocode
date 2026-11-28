/*
 * XREFs of ?CPLD_InitModule@@YGHPAUControlData@@HPAPAUCPLMODULE@@PAUMINST@@@Z @ 0x698D625C
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z @ 0x698D62AA (-_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __userpurge CPLD_InitModule@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ControlData *a3,
        _DWORD *a4,
        struct CPLMODULE **a5,
        struct MINST *a6)
{
  int v6; // esi
  struct CPLMODULE *CPLModuleAndAdd; // eax
  struct ControlData *v9; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-Ch]

  v6 = 0;
  *(_DWORD *)a3 = 0;
  if ( g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 4), a1) )
  {
    CPLModuleAndAdd = _LoadCPLModuleAndAdd(v9, v10);
    if ( CPLModuleAndAdd )
    {
      *(_DWORD *)a3 = CPLModuleAndAdd;
      *a4 = *((_DWORD *)CPLModuleAndAdd + 1);
      a4[1] = *((_DWORD *)CPLModuleAndAdd + 2);
      a4[2] = *((_DWORD *)CPLModuleAndAdd + 3);
      return **((_DWORD **)CPLModuleAndAdd + 135);
    }
  }
  return v6;
}
