/*
 * XREFs of ?GetDetailsOfFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_SHELLDETAILS@@@Z @ 0x69B49320
 * Callers:
 *     ?GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B49230 (-GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDetailsOfFromPropertyDescription@@YGJPAUIPropertyDescription@@PAU_SHELLDETAILS@@@Z @ 0x69B49272 (-GetDetailsOfFromPropertyDescription@@YGJPAUIPropertyDescription@@PAU_SHELLDETAILS@@@Z.c)
 */

HRESULT __userpurge GetDetailsOfFromPropertyDescriptionList@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPropertyDescription *a3,
        unsigned int a4,
        struct _SHELLDETAILS *a5)
{
  HRESULT DetailsOfFromPropertyDescription; // edi
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  DetailsOfFromPropertyDescription = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)a2 + 16))(
                                       *(_DWORD *)(*(_DWORD *)a2 + 16),
                                       a2,
                                       a1,
                                       &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                       &v7);
  if ( DetailsOfFromPropertyDescription >= 0 )
  {
    DetailsOfFromPropertyDescription = GetDetailsOfFromPropertyDescription((int)v7, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return DetailsOfFromPropertyDescription;
}
