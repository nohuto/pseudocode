/*
 * XREFs of ?SHGetIDListChildFromBindCtx@@YGJPAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69C0054F
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@Z @ 0x69C46C00 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PropVariantToIDListChild@@YGJABUtagPROPVARIANT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C00514 (-PropVariantToIDListChild@@YGJABUtagPROPVARIANT@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __userpurge SHGetIDListChildFromBindCtx@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        struct _ITEMID_CHILD **a5)
{
  int v5; // edi
  void *v7; // [esp+8h] [ebp-1Ch] BYREF
  void *v8; // [esp+Ch] [ebp-18h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-14h] BYREF

  v5 = -2147467259;
  a3->__vftable = 0;
  if ( a1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, void **))(*(_DWORD *)a1 + 40))(
           *(_DWORD *)(*(_DWORD *)a1 + 40),
           a1,
           L"Enumerate with respect to the IDList",
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))v7)(
             **(_DWORD **)v7,
             v7,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v8,
             a2);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)v8 + 20))(
               *(_DWORD *)(*(_DWORD *)v8 + 20),
               v8,
               dword_698937AC,
               &pvar);
        if ( v5 >= 0 )
        {
          v5 = PropVariantToIDListChild((int *)a3, (int)&pvar, (const ITEMIDLIST *)a3);
          PropVariantClear(&pvar);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v5;
}
