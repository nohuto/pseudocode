/*
 * XREFs of ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6
 * Callers:
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82650 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?OnGetFilterCondition@CSizeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A829B0 (-OnGetFilterCondition@CSizeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?OnGetFilterCondition@CStorageProviderStatusCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82B40 (-OnGetFilterCondition@CStorageProviderStatusCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?OnGetFilterCondition@CWeekCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82BF0 (-OnGetFilterCondition@CWeekCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 *     _CreateFilterConditionFromPropertyValue@20 @ 0x69CC2753 (_CreateFilterConditionFromPropertyValue@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

HRESULT __userpurge CreateFilterConditionValueEx@<eax>(
        const OLECHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION a5,
        struct tagPROPVARIANT *a6,
        const unsigned __int16 *a7,
        struct IFilterCondition **a8)
{
  HRESULT Instance; // edi
  LPVOID ppv; // [esp+18h] [ebp-Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-8h] BYREF

  *(_DWORD *)&a6->vt = 0;
  Instance = CoCreateInstance(
               &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0,
               1u,
               &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &ppv);
  if ( Instance >= 0 )
  {
    v12 = 0;
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, const unsigned __int16 *, const struct _tagpropertykey *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, int, GUID *, void **))(*(_DWORD *)ppv + 56))(
                 *(_DWORD *)(*(_DWORD *)ppv + 56),
                 ppv,
                 a2,
                 a3,
                 a4,
                 0,
                 &pszSubIdList,
                 0,
                 0,
                 0,
                 8,
                 &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 &v12);
    if ( Instance >= 0 )
    {
      Instance = CFilterCondition::s_CreateInstance(
                   a1,
                   0,
                   a2,
                   0,
                   (_DWORD **)v12,
                   &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   (void **)a6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Instance;
}
