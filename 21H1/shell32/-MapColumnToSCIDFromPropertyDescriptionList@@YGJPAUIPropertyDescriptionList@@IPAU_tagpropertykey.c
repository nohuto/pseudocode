/*
 * XREFs of ?MapColumnToSCIDFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_tagpropertykey@@@Z @ 0x69B4A3C8
 * Callers:
 *     ?MapColumnToSCID@CPublishedItemsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B4A3A0 (-MapColumnToSCID@CPublishedItemsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge MapColumnToSCIDFromPropertyDescriptionList@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPropertyDescriptionList *a3,
        unsigned int a4,
        struct _tagpropertykey *a5)
{
  int v5; // edi
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v5 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         a1,
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, struct IPropertyDescriptionList *))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
