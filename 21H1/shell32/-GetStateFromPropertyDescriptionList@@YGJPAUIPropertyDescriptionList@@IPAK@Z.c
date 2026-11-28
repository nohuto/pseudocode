/*
 * XREFs of ?GetStateFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAK@Z @ 0x69B49EB1
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UAGJIPAK@Z @ 0x69B490E0 (-GetDefaultColumnState@CPublishedItemsFolder@@UAGJIPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStateFromPropertyDescription@@YGJPAUIPropertyDescription@@PAK@Z @ 0x69B49E4C (-GetStateFromPropertyDescription@@YGJPAUIPropertyDescription@@PAK@Z.c)
 */

int __userpurge GetStateFromPropertyDescriptionList@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPropertyDescriptionList *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int StateFromPropertyDescription; // edi
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  StateFromPropertyDescription = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)a2 + 16))(
                                   *(_DWORD *)(*(_DWORD *)a2 + 16),
                                   a2,
                                   a1,
                                   &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                   &v7);
  if ( StateFromPropertyDescription >= 0 )
  {
    StateFromPropertyDescription = GetStateFromPropertyDescription((int)v7, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return StateFromPropertyDescription;
}
