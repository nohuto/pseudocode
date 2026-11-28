/*
 * XREFs of ?CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@2300PAPAUIFilterCondition@@@Z @ 0x69A80B20
 * Callers:
 *     ?OnGetFilterCondition@CSizeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A829B0 (-OnGetFilterCondition@CSizeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370 (-CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

HRESULT __userpurge CreateFilterConditionRange@<eax>(
        const OLECHAR *a1@<ecx>,
        struct _tagpropertykey *a2,
        const unsigned __int16 *a3,
        struct tagPROPVARIANT *a4,
        enum tagCONDITION_OPERATION a5,
        const struct tagPROPVARIANT *a6,
        enum tagCONDITION_OPERATION a7,
        const struct tagPROPVARIANT *a8,
        void **a9,
        const unsigned __int16 *a10,
        struct IFilterCondition **a11)
{
  HRESULT Instance; // edi
  struct ICondition *v14; // [esp+10h] [ebp-8h] BYREF

  *a9 = 0;
  Instance = CreateConditionRange(
               (const unsigned __int16 *)a2,
               a2,
               (enum tagCONDITION_OPERATION)a3,
               a4,
               COP_LESSTHAN,
               a6,
               L"System.StructuredQueryType.Integer",
               &pszSubIdList,
               &v14);
  if ( Instance >= 0 )
  {
    Instance = CFilterCondition::s_CreateInstance(a1, 0, a2, 0, v14, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, a9);
    ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v14->lpVtbl->Release)(
      v14->lpVtbl->Release,
      v14);
  }
  return Instance;
}
