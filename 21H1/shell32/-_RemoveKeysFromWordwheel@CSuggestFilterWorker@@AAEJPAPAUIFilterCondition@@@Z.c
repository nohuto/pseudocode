/*
 * XREFs of ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B43E49
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2 (-_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF (-_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCo.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z @ 0x69B43C25 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AAEJPAUICondition@@PAPAU2@@Z.c)
 */

HRESULT __userpurge CSuggestFilterWorker::_RemoveKeysFromWordwheel@<eax>(
        unsigned __int16 **this@<ecx>,
        void *a2@<ebx>,
        int a3@<esi>,
        struct IFilterCondition **a4)
{
  HRESULT Instance; // edi
  struct ICondition *v5; // ebx
  unsigned int *v7; // [esp+0h] [ebp-18h]
  void **v8; // [esp+4h] [ebp-14h]
  struct ICondition *v9; // [esp+8h] [ebp-10h] BYREF
  struct ICondition *v10; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  Instance = 0;
  pv = this;
  *a4 = 0;
  if ( _GetPropertyFilterFromIDList((int)PKEY_WordWheel, this[18], a2, 0, (const struct _tagpropertykey *)&v10, v7, a4) >= 0 )
  {
    v5 = v10;
    Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, LPWSTR *), struct ICondition *, struct ICondition **, int))v10->lpVtbl->GetValueType)(
                 v10->lpVtbl->GetValueType,
                 v10,
                 &v10,
                 a3);
    if ( Instance >= 0 )
    {
      Instance = CSuggestFilterWorker::_RemoveKeysFromCondition((CSuggestFilterWorker *)pv, v10, &v9);
      if ( Instance >= 0 && v9 )
      {
        Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, CONDITION_TYPE *), struct ICondition *, _DWORD, LPVOID *))v5->lpVtbl->GetConditionType)(
                     v5->lpVtbl->GetConditionType,
                     v5,
                     0,
                     &pv);
        if ( Instance >= 0 )
        {
          Instance = CFilterCondition::s_CreateInstance(
                       (const OLECHAR *)pv,
                       0,
                       PKEY_WordWheel,
                       0,
                       v9,
                       &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       v8);
          CoTaskMemFree(pv);
        }
        SafeRelease<IFolderFilter>((int *)&v9);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v5->lpVtbl->Release)(
      v5->lpVtbl->Release,
      v5);
  }
  return Instance;
}
