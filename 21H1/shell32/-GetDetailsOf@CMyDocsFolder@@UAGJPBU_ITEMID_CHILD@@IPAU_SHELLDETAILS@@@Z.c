/*
 * XREFs of ?GetDetailsOf@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B540E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530 (-_GetFolder2@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::GetDetailsOf(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *); // ecx

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *))(**((_DWORD **)this + 5) + 72);
    return v5(v5, *((_DWORD *)this + 5), a2, a3, a4);
  }
  return result;
}
