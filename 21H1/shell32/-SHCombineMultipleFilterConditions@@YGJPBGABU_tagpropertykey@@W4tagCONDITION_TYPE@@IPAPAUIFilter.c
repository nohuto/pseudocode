/*
 * XREFs of ?SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilterCondition@@ABU_GUID@@PAPAX@Z @ 0x69A53466
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69A5403A (-_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AAEJPAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x69A847E8 (-_MergeDuplicates@CTypeListCategorizer@@AAEJPAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?SHCreateAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@ABU_GUID@@PAPAX@Z @ 0x69A535B0 (-SHCreateAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge SHCombineMultipleFilterConditions@<eax>(
        const void *a1@<edx>,
        const OLECHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const struct _tagpropertykey *a4,
        _DWORD *a5,
        unsigned int a6,
        struct IFilterCondition **a7,
        const struct _GUID *a8,
        void **a9)
{
  _DWORD *v9; // esi
  int Instance; // edi
  unsigned int v11; // ebx
  const struct _GUID *v13; // [esp+0h] [ebp-24h]
  void **v14; // [esp+4h] [ebp-20h]
  struct IObjectArray *v17; // [esp+18h] [ebp-Ch] BYREF
  void *v18; // [esp+1Ch] [ebp-8h] BYREF

  v9 = a5;
  *a7 = 0;
  Instance = -2147024809;
  if ( a4 )
  {
    if ( a4 == (const struct _tagpropertykey *)1 )
    {
      return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IFilterCondition **))*a5)(
               **(_DWORD **)*a5,
               *a5,
               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               a7);
    }
    else
    {
      Instance = CEnumerableObjectCollection::CreateInstance(&v17, v13, v14);
      if ( Instance >= 0 )
      {
        v11 = 0;
        do
        {
          if ( v11 >= (unsigned int)a4 )
            break;
          Instance = (*(int (__thiscall **)(_DWORD, _DWORD, void **))(*(_DWORD *)v9[v11] + 44))(
                       *(_DWORD *)(*(_DWORD *)v9[v11] + 44),
                       v9[v11],
                       &v18);
          if ( Instance >= 0 )
          {
            Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, void *))v17->lpVtbl[1].QueryInterface)(
                         v17->lpVtbl[1].QueryInterface,
                         v17,
                         v18);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          }
          v9 = a5;
          ++v11;
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          Instance = SHCreateAndOrCondition(CT_OR_CONDITION, v17, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v18);
          if ( Instance >= 0 )
          {
            Instance = CFilterCondition::s_CreateInstance(
                         a2,
                         0,
                         a1,
                         0,
                         (_DWORD **)v18,
                         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a7);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          }
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v17->lpVtbl->Release)(
          v17->lpVtbl->Release,
          v17);
      }
    }
  }
  return Instance;
}
