/*
 * XREFs of ?IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z @ 0x69A81B81
 * Callers:
 *     ?SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z @ 0x69A83AE9 (-SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAPAU2@@Z @ 0x69A8499C (-_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAP.c)
 *     ?SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@PAPAU1@@Z @ 0x69C00628 (-SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYST.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

int __userpurge IFilterCondition_SetCondition@<eax>(
        _DWORD **a1@<edx>,
        int a2@<ecx>,
        void **a3,
        struct ICondition *a4,
        struct IFilterCondition **a5)
{
  int Instance; // esi
  LPVOID v9; // [esp+10h] [ebp-24h] BYREF
  LPVOID pv; // [esp+14h] [ebp-20h] BYREF
  unsigned int v11[5]; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v12; // [esp+2Ch] [ebp-8h] BYREF

  *a3 = 0;
  Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD, LPVOID *))(*(_DWORD *)a2 + 32))(
               *(_DWORD *)(*(_DWORD *)a2 + 32),
               a2,
               0,
               &v9);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 &v12);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 40))(
                   *(_DWORD *)(*(_DWORD *)a2 + 40),
                   a2,
                   v11);
      if ( Instance >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a2 + 32))(
          *(_DWORD *)(*(_DWORD *)a2 + 32),
          a2,
          1,
          &pv);
        Instance = CFilterCondition::s_CreateInstance(
                     (const OLECHAR *)v9,
                     (const OLECHAR *)pv,
                     v11,
                     v12,
                     a1,
                     &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     a3);
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(v9);
  }
  return Instance;
}
