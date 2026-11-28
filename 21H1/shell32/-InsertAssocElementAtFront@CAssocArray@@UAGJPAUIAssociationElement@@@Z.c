/*
 * XREFs of ?InsertAssocElementAtFront@CAssocArray@@UAGJPAUIAssociationElement@@@Z @ 0x6999CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_EnsureAssocList@CAssocArray@@AAEJXZ @ 0x69C1BDF1 (-_EnsureAssocList@CAssocArray@@AAEJXZ.c)
 */

void *__stdcall CAssocArray::InsertAssocElementAtFront(CAssocArray *this, struct IAssociationElement *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = (void *)CAssocArray::_EnsureAssocList(this);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IAssociationElement *))(**((_DWORD **)this + 4) + 20))(
                   *(_DWORD *)(**((_DWORD **)this + 4) + 20),
                   *((_DWORD *)this + 4),
                   a2);
    v3 = v2;
    if ( (int)v2 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
