/*
 * XREFs of ?EnumSearches@CMyDocsFolder@@UAGJPAPAUIEnumExtraSearch@@@Z @ 0x69B53EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530 (-_GetFolder2@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::EnumSearches(CMyDocsFolder *this, struct IEnumExtraSearch **a2)
{
  int result; // eax

  *a2 = 0;
  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct IEnumExtraSearch **))(**((_DWORD **)this + 5) + 56))(
             *(_DWORD *)(**((_DWORD **)this + 5) + 56),
             *((_DWORD *)this + 5),
             a2);
  return result;
}
