/*
 * XREFs of ?AppendAssocElement@CAssocArray@@UAGJPAUIAssociationElement@@@Z @ 0x69C1B580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _CreateAssocList@4 @ 0x69A71799 (_CreateAssocList@4.c)
 */

void *__stdcall CAssocArray::AppendAssocElement(CAssocArray *this, struct IAssociationElement *a2)
{
  void *AssocList; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( *((_DWORD *)this + 4)
    || (AssocList = (void *)CreateAssocList((_DWORD *)this + 4), v3 = AssocList, (int)AssocList >= 0) )
  {
    AssocList = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IAssociationElement *))(**((_DWORD **)this + 4)
                                                                                            + 28))(
                          *(_DWORD *)(**((_DWORD **)this + 4) + 28),
                          *((_DWORD *)this + 4),
                          a2);
    v3 = AssocList;
    if ( (int)AssocList >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    AssocList,
    v5,
    v6,
    savedregs);
  return v3;
}
